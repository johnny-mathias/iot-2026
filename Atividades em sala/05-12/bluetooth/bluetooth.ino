/*
  Leitura Bluetooth via Serial
  Exemplo para HC-05 ou HC-06
*/

char dado;

void setup() {

  // Serial do computador
  Serial.begin(9600);
   pinMode(LED_BUILTIN, OUTPUT);
  Serial.println("Bluetooth iniciado");
}

void loop() {

  // Verifica se chegou algo pela serial Bluetooth
  if (Serial.available()) {

    // Lê o caractere recebido
    dado = Serial.read();

    // Mostra no monitor serial
    Serial.print("Recebido: ");
    Serial.println(dado);

    // Exemplos de comandos
    if (dado == 'A') {
        digitalWrite(LED_BUILTIN, HIGH);
      Serial.println("Ligando LED");
    }

    if (dado == 'B') {
        digitalWrite(LED_BUILTIN, LOW);
      Serial.println("Desligando LED");
    }
  }
}