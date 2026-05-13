const int led1 = 13; // Red LED
const int led2 = 12; // Green LED

unsigned long ledTime1 = 0;
unsigned long ledTime2 = 0;

const unsigned long interval1 = 1000;
const unsigned long interval2 = 200;

bool ledState1 = LOW;
bool ledState2 = LOW;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {
  unsigned long currentTime = millis();

  // LED 1
  if (currentTime - ledTime1 >= interval1) {
    ledTime1 = currentTime;

    ledState1 = !ledState1;
    digitalWrite(led1, ledState1);
  }

  // LED 2
  if (currentTime - ledTime2 >= interval2) {
    ledTime2 = currentTime;

    ledState2 = !ledState2;
    digitalWrite(led2, ledState2);
  }
}