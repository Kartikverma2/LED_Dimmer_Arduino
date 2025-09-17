int trimpot= A0; //define trimpot pin at A0
int led = 9;     //LED pin at Digital pin 9

void setup() {
pinMode(led, OUTPUT); //LED as output
}

void loop() {
  // Read the Anoalog Value of trimpot and map it value to use as pwm value for led 
  int portvalue= analogRead(trimpot); 
  int pwmvalue = map(portvalue,0,1023,0,255);
  analogWrite(led, pwmvalue);
  delay(10); //Delay of 10 milli second
}
