#include <MD_Parola.h>
#include <MD_MAX72xx.h>

// Tanımlamalar
#define HARDWARE_TYPE MD_MAX72XX::FC16_HW  // Modül tipinizi seçin
#define MAX_DEVICES 1                      // Kaç adet matris zincirlendi
#define CLK_PIN   11
#define DATA_PIN  12
#define CS_PIN    10

// MD_Parola nesnesini başlat
MD_Parola P = MD_Parola(HARDWARE_TYPE, DATA_PIN, CLK_PIN, CS_PIN, MAX_DEVICES);

void setup(void) {
  P.begin();
  P.setIntensity(5);                     // Parlaklık (0-15)
  P.displayClear();
  
  // Kaydırma ayarları
  P.setTextAlignment(PA_CENTER);         // Metin hizalaması
  P.displayZoneText(0, "MERHABA DUNYA!", PA_CENTER, 
                    50, 30000, PA_SCROLL_LEFT, PA_NO_EFFECT);
}

void loop(void) {
  if (P.displayAnimate()) {
    // Animasyon tamamlandıysa, tekrar başlat
    P.displayReset();
  }
}
