
#define maviLed 9
#define sariLed 10
#define beyazLed 11
#define trigPin 8
#define echoPin 7 

long sure = 0;
float mesafe = 0.0;




void setup() {
  pinMode(maviLed, OUTPUT);
  pinMode(sariLed, OUTPUT);
  pinMode(beyazLed, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT); 
  Serial.begin(9600);
}




void loop() {
  
 
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  
  sure = pulseIn(echoPin, HIGH); 
  
  
  mesafe = sure / 58.0; 
  
  
  Serial.print("Mesafe: ");
  Serial.print(mesafe);
  Serial.println(" cm");

  
  
  digitalWrite(maviLed, LOW);
  digitalWrite(sariLed, LOW);
  digitalWrite(beyazLed, LOW); 
  

  
  if (mesafe <= 10 && mesafe > 0) {
    
    digitalWrite(maviLed, HIGH);
    digitalWrite(sariLed, HIGH);
    digitalWrite(beyazLed, HIGH);
    
  } else if (mesafe >= 19.5 && mesafe <= 20.5) { 
   
    digitalWrite(maviLed, HIGH);
    
  } else if (mesafe >= 24.5 && mesafe <= 25.5) { 
    
    digitalWrite(beyazLed, HIGH);
    
  } else if (mesafe >= 29.5 && mesafe <= 30.5) {
    
    digitalWrite(sariLed, HIGH);
    
  } 
  
  

  
  delay(500); 
}
