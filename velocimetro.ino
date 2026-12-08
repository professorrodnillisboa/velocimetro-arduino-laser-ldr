// Velocímetro com sensores LDR e laser
// Distância entre sensores em metros
const float DISTANCIA = 0.30; // 30 cm

unsigned long t1, t2;
bool sensor1_ativo = false;

void loop() {
    int ldr1 = analogRead(A0);
    int ldr2 = analogRead(A1);

    // Objeto interrompe sensor 1
    if (ldr1 < LIMIAR && !sensor1_ativo) {
        t1 = micros();
        sensor1_ativo = true;
    }

    // Objeto interrompe sensor 2
    if (ldr2 < LIMIAR && sensor1_ativo) {
        t2 = micros();
        float tempo_s = (t2 - t1) / 1000000.0; // µs → s
        float velocidade = DISTANCIA / tempo_s; // m/s

        lcd.setCursor(0, 0);
        lcd.print("Vel: ");
        lcd.print(velocidade * 3.6); // m/s → km/h
        lcd.print(" km/h");

        sensor1_ativo = false;
    }
}
