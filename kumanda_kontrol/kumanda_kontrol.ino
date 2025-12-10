/*
  IR Uzaktan Kumanda Tuş Kodlarini Okuma Kodu (EN STABIL VERSİYON)
  - Tüm IRremote v3.x ve v4.x sürümleriyle uyumludur.
  - Sadece tuş komut kodunu (Command) Seri Ekrana yazdırır.
*/
#include <Arduino.h>
#include <IRremote.h>

// IR alıcının sinyal pini (OUT pini)
const int IR_RECEIVE_PIN = 8;

void setup() {
  Serial.begin(9600);
  
  // IR alıcıyı başlat
  IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK);
  
  Serial.println();
  Serial.println("IR Alici Baslatildi.");
  Serial.println("Kumandadan tuslara basin ve Komut Kodlarini Seri Ekranda not alin.");
}

void loop() {
  // Veri alınıp alınmadığını kontrol et
  if (IrReceiver.decode()) {
    
    // Gelen komut (tuş kodu) .command olarak okunur
    uint32_t receivedCommand = IrReceiver.decodedIRData.command;
    
    // Sadece komut kodunu HEX formatında yazdır
    Serial.print("Komut (Command): 0x");
    Serial.println(receivedCommand, HEX); 
    
    // Bir sonraki komutu almaya hazirlan
    IrReceiver.resume(); 
  }
}
