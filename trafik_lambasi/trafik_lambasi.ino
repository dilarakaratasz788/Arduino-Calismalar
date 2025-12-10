const int aracKirmizi=10;
const int aracSari=9;
const int aracMavi=8;
const int yayaKirmizi=6;
const int yayaMavi=7;
void setup() {
  pinMode(aracKirmizi,OUTPUT);
  pinMode(aracSari,OUTPUT);
  pinMode(aracMavi,OUTPUT);
  pinMode(yayaKirmizi,OUTPUT);
  pinMode(yayaMavi,OUTPUT);
  

}

void loop() {
 digitalWrite(yayaMavi,HIGH);
 digitalWrite(aracKirmizi,HIGH);
 delay(50000);
 digitalWrite(aracKirmizi,HIGH);
 delay(10000);
 digitalWrite(yayaMavi,LOW);
 digitalWrite(yayaKirmizi,HIGH);
 delay(1000);
 digitalWrite(yayaKirmizi,LOW);
 delay(1000);
 digitalWrite(yayaKirmizi,HIGH);
 delay(1000);
 digitalWrite(yayaKirmizi,LOW);
 delay(3000);
 digitalWrite(aracKirmizi,LOW);
 digitalWrite(aracMavi,HIGH);
 delay(10000);
 digitalWrite(aracMavi,LOW);
 digitalWrite(aracSari,HIGH);
 delay(3000);

 

}
