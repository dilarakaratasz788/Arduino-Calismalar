#define led 3
int isik=0;
void setup() {
  pinMode(led,OUTPUT);
  Serial.begin(9600);

}

void loop() {
 int isik=analogRead(A0);
 Serial.println(isik);
 delay(50);
 if(isik>900){
  digitalWrite(led,LOW);
 }
 if(isik<870){
  digitalWrite(led,HIGH);
 }
}
