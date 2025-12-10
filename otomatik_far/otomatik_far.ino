#define ledPin 8
#define LDRPin A0
int deger=0;
void setup() {
 pinMode(ledPin,OUTPUT);

}

void loop() {
  int deger=analogRead(LDRPin);
  if(deger<250)
  digitalWrite(ledPin,HIGH);
  else 
  digitalWrite(ledPin,LOW);

}
