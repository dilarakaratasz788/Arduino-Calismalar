/*
  28BYJ-48 Step Motor Kontrolü (ULN2003 Sürücü Kartı ile)
  Bağlantı Pinleri:
  IN1 -> Dijital Pin 8
  IN2 -> Dijital Pin 9
  IN3 -> Dijital Pin 10
  IN4 -> Dijital Pin 11
  VCC -> Arduino 5V
  GND -> Arduino GND
*/

#include <Stepper.h>

// 28BYJ-48 step motor için bir devirdeki adım sayısı (360 derece)
// Bu değer genellikle 2048'dir.
const int stepsPerRevolution = 2048; 

// Stepper nesnesini oluşturma. 
// Pin sırası önemlidir ve genellikle (AdımSayısı, IN1, IN3, IN2, IN4) şeklindedir.
// Bağlantılar: IN1=8, IN3=10, IN2=9, IN4=11
Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);

void setup() {
  // Seri iletişimi başlat
  Serial.begin(9600);
  Serial.println("Step Motor Kontrol Programi Basladi.");

  // Motorun dönme hızını RPM (Dakika Başına Devir) cinsinden ayarla.
  // Düşük bir hız (15 RPM) stabil çalışma için önerilir.
  myStepper.setSpeed(5); 
}

void loop() {
  
  // 1. Saat yönünde bir tam tur (2048 adım) dön
  Serial.println(">> Saat yonunde bir tam tur donuyor...");
  myStepper.step(stepsPerRevolution);
  delay(1000); // 1 saniye bekle

  // 2. Saat yönünün tersine yarım tur (1024 adım) dön
  Serial.println("<< Ters yonde yarim tur donuyor...");
  // Eksi değer (-stepsPerRevolution / 2), ters yönde yarım tur dönmesini sağlar.
  myStepper.step(-stepsPerRevolution / 2); 
  delay(1000); // 1 saniye bekle
}
