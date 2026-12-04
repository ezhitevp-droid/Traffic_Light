const int RED = 10;
const int YELLOW = 9;
const int GREEN = 8;
const int BUTTON = 2;

// Traffic timings
const unsigned long GREEN_TIME = 10000;
const unsigned long YELLOW_TIME = 30000;
const unsigned long RED_TIME = 100;
const unsigned long CROSSING_TIME = 7000;

// Traffic states
enum TrafficState {
  GREEN_STATE,
  YELLOW_STATE,
  RED_STATE
};

TrafficState currentState = GREEN_STATE;

unsigned long previousMillis = 0;
unsigned long stateDuration = GREEN_TIME;

// Pedestrian button variables
bool pedestrianRequest = false;
bool lastButtonReading = HIGH;
bool stableButtonState = HIGH;

unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 25;

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);

  pinMode(BUTTON, INPUT_PULLUP);

  Serial.begin(9600);

  // Start with green light
  setLights(LOW, LOW, HIGH);

  previousMillis = millis();

  Serial.println("Traffic Light Controller Started");
}

void setLights(int red, int yellow, int green) {
  digitalWrite(RED, red);
  digitalWrite(YELLOW, yellow);
  digitalWrite(GREEN, green);
}

void readPedestrianButton() {
  bool reading = digitalRead(BUTTON);

  if (reading != lastButtonReading) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {

    if (reading != stableButtonState) {
      stableButtonState = reading;

      if (stableButtonState == LOW) {

        if (currentState == RED_STATE) {
          // Ensure at least 7 seconds
          // remain for pedestrian crossing
          unsigned long elapsed =
            millis() - previousMillis;

          if (stateDuration - elapsed < CROSSING_TIME) {
            stateDuration = elapsed + CROSSING_TIME;
          }

          Serial.println("Pedestrian crossing requested");
        }
        else {
          pedestrianRequest = true;
          Serial.println("Pedestrian request queued");
        }
      }
    }
  }

  lastButtonReading = reading;
}

void loop() {

  readPedestrianButton();

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= stateDuration) {

    previousMillis = currentMillis;

    switch (currentState) {

      case GREEN_STATE:

        // Green changes to yellow
        setLights(LOW, HIGH, LOW);

        currentState = YELLOW_STATE;
        stateDuration = YELLOW_TIME;

        Serial.println("YELLOW - Prepare to Stop");
        break;

      case YELLOW_STATE:

        // Yellow changes to red
        setLights(HIGH, LOW, LOW);

        currentState = RED_STATE;

        // Add crossing time if requested
        if (pedestrianRequest) {
          stateDuration = RED_TIME + CROSSING_TIME;
          pedestrianRequest = false;

          Serial.println("RED - Pedestrian Crossing Time");
        }
        else {
          stateDuration = RED_TIME;
          Serial.println("RED - Stop");
        }

        break;

      case RED_STATE:

        // Red changes to green
        setLights(LOW, LOW, HIGH);

        currentState = GREEN_STATE;
        stateDuration = GREEN_TIME;

        Serial.println("GREEN - Go");
        break;
    }
  }
}
