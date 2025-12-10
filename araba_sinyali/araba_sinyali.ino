#define maviPin 8
#define sariPin 9

// LED'lerin anlık durumunu tutmak için global değişkenler tanımlıyoruz.
// Bu değişkenler, loop() dışındaki komutlara da erişilebilir olmasını sağlar.
// Başlangıçta hepsi kapalı (LOW) durumda olsun.

void setup() {
  pinMode(maviPin, OUTPUT);
  pinMode(sariPin, OUTPUT);
  
  // LED'leri başlangıçta kapatıyoruz.
  digitalWrite(maviPin, LOW);
  digitalWrite(sariPin, LOW);
  
  Serial.begin(9600);
  
  Serial.println("--- Araba Sinyal Kontrolü ---");
  Serial.println("Sağ sinyal için 's'ye basınız");
  Serial.println("Sol sinyal için 'l'ye basınız");
  // Artık kapatma komutu olmadığı için bu mesajı güncelledim.
  Serial.println("Kapatmak için 'k'ye basınız."); 
}

void loop() {
  // SADECE seri portta okunacak bir veri varsa işlem yap.
  if (Serial.available() > 0) {
    
    // Okunan karakteri al ve tek tırnaklarla ('S') karşılaştırmaya hazırla.
    char gelenKarakter = Serial.read();

    // 1. Sağ Sinyal (S)
    if (gelenKarakter == 'S' || gelenKarakter == 's') { 
      digitalWrite(maviPin, HIGH); // Mavi aç
      digitalWrite(sariPin, LOW);  // Sarı kapa
      Serial.println(">> Sağ Sinyal Açık");

    // 2. Sol Sinyal (L)
    } else if (gelenKarakter == 'L' || gelenKarakter == 'l') { 
      digitalWrite(sariPin, HIGH); // Sarı aç
      digitalWrite(maviPin, LOW);  // Mavi kapa
      Serial.println(">> Sol Sinyal Açık");
      
    // 3. Kapatma Komutu (K)
    } else if (gelenKarakter == 'K' || gelenKarakter == 'k') { 
      digitalWrite(maviPin, LOW);
      digitalWrite(sariPin, LOW);
      Serial.println(">> Sinyaller Kapalı");

    // Diğer Tüm Karakterler
    } else {
      // S, L veya K dışında bir karakter gelirse, hiçbir şey yapma.
      // Sinyaller mevcut durumlarını korumaya devam eder.
      Serial.print(">> Geçersiz komut (");
      Serial.print(gelenKarakter);
      Serial.println("). Mevcut durum korunuyor.");
    }
  }
  
  // Seri portta veri yoksa, loop hızlıca döner ve LED'lerin durumu değişmez.
}
