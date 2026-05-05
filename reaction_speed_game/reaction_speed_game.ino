/*
 Highly unoptimal setup for reaction time game with arduino Mega
 (working)

  - 2 switches
  - 3 leds
  - 5 300 ohm resistors
  - Bread board
  - Leads

*/

// constants won't change. They're used here to set pin numbers:
const int ledPin = 2;    // the number of the LED pin
const int buttonDetectPin_1 = 3;    // the number of the LED pin
const int buttonDetectPin_2 = 4;    // the number of the LED pin
const int ledPin_1 = 5;    // the number of the LED pin
const int ledPin_2 = 6;    // the number of the LED pin
int buttonState_2 = LOW;
int buttonState_1 = LOW;

void setup() {
  // initialize the LED pin as an output:
  pinMode(ledPin, OUTPUT);
  // initialize the pushbutton pin as an input:
  pinMode(buttonDetectPin_1, INPUT);
  pinMode(buttonDetectPin_2, INPUT);
  pinMode(ledPin_1, OUTPUT);
  pinMode(ledPin_2, OUTPUT);
}

void loop() {
  digitalWrite(ledPin_1, LOW);
  digitalWrite(ledPin_2, LOW);

  long randomMs = random(500, 8000);
  unsigned long previousMilis = millis();
  while (true){
    unsigned long currentMillis = millis();
    if(currentMillis - previousMilis < randomMs){
      int buttonState_1 = digitalRead(buttonDetectPin_1);
      if (buttonState_1 == LOW) {
        buttonState_2 = digitalRead(buttonDetectPin_2);
      }
      if (buttonState_1 == HIGH) {
        digitalWrite(ledPin_2, HIGH);
        delay(1000);
        return;
      }
      else if (buttonState_2 == HIGH) {
        digitalWrite(ledPin_1, HIGH);
        delay(1000);
        return;
      } 
    }
    else{
      break;
    }
  }

  digitalWrite(ledPin, HIGH);
  digitalWrite(ledPin_1, LOW);
  digitalWrite(ledPin_2, LOW);

  while (true) {
    buttonState_1 = digitalRead(buttonDetectPin_1);

    if (buttonState_1 == LOW) {
      buttonState_2 = digitalRead(buttonDetectPin_2);
    }
    if (buttonState_1 == HIGH) {
      digitalWrite(ledPin_1, HIGH);
      break;
    }
    else if (buttonState_2 == HIGH) {
      digitalWrite(ledPin_2, HIGH);
      break;
    } 
  }
    digitalWrite(ledPin, LOW);

  

  delay(1000);

}
