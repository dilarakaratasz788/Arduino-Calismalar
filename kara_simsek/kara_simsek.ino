int ledler[] = {2, 3, 4, 5};

void setup() {
  for(int i = 0; i < 5; i++) {
    pinMode(ledler[i], OUTPUT);
  }
}

void loop() {
  // 0'dan 3'e doğru LED yakma
  for(int i = 0; i < 5; i++) {
    digitalWrite(ledler[i], HIGH);
    delay(30);
    digitalWrite(ledler[i], LOW);
    delay(30);
  }

  // 3'ten 0'a geri LED yakma
  for(int j = 5; j >= 0; j--) {
    digitalWrite(ledler[j], HIGH);
    delay(30);
    digitalWrite(ledler[j], LOW);
    delay(30);
  }
}
