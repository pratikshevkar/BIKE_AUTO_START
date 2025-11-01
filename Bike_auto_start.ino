#include <LiquidCrystal.h>

char switchstate, startstate;
const int Ignition = 11;
const int Start = 12;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(Ignition, OUTPUT);
  pinMode(Start, OUTPUT);
  
}

void loop() {
  // put your main code here, to run repeatedly:
  while(Serial.available()>0) {
    switchstate = Serial.read();
    delay(15);
    if(switchstate == '1') {
      digitalWrite(11,HIGH);
      } else if (switchstate == '0') {
          digitalWrite(11,LOW); 
      }
  }

  while(Serial.available()>0) {
    startstate = Serial.read();
    if(switchstate == '1') {
      if(startstate == 'O') {
        digitalWrite(12,HIGH);
      } else if (startstate == 'F') {
         digitalWrite(12,LOW);
      }
    }
  }
}
