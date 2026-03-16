const int buttonPin = 2;

const int redLED = 12;
const int yellowLED = 13;
const int greenLED = 11;

bool focusActive = false;

void setup() {

  pinMode(buttonPin, INPUT_PULLUP);

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  if (digitalRead(buttonPin) == LOW && focusActive == false) {

    focusActive = true;
    Serial.println("🎀 Focus Mode Started 🎀");

    focusMode();

    focusActive = false;
  }
}

void focusMode() {

  // Focus session
  digitalWrite(redLED, HIGH);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, LOW);

  Serial.println("Ok Princess, Focus Time!");
  delay(10000);   // 15 seconds (pretend 15 minutes)

  // Warning
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, HIGH);
  digitalWrite(greenLED, LOW);

  Serial.println("Hang in there, we're Almost Done!");
  delay(3000);

  // Break time
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, HIGH);

  Serial.println("Great Job, it's now Break Time!");
  delay(5000);

  // Turn everything off
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, LOW);
}
