
const int vrx = A3;
const int vry = A2;
const int button = 4;
void setup(){
  Serial.begin(9600);
  pinMode(button, INPUT_PULLUP);
  }
void loop(){
  int xValue = analogRead(vrx);
  int yValue = analogRead(vry);
  int buttonState = digitalRead(button);
  buttonState = !buttonState;
  Serial.print(xValue);
  Serial.print(",");
  Serial.print(yValue);
  Serial.print(",");
  Serial.println(buttonState);
  delay(100);
  }





