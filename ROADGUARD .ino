
const int red = 8;
const int yellow = 9;
const int green = 10;
const int button = 2;
const int buzzer = 11;

bool incident = false;
bool lastButton = HIGH;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(button, INPUT_PULLUP);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
  digitalWrite(green, HIGH);
}

void loop() {
  bool current = digitalRead(button);

  if (lastButton == HIGH && current == LOW) {
    incident = !incident;
    delay(250);
  }

  lastButton = current;

  if (incident) {
    digitalWrite(red, HIGH);
    digitalWrite(yellow, LOW);
    digitalWrite(green, LOW);
    tone(buzzer, 1000);
  } else {
    digitalWrite(red, LOW);
    digitalWrite(yellow, LOW);
    digitalWrite(green, HIGH);
    noTone(buzzer);
  }
}
