// =======================================================
// TESTE DIRETO 4WD - ANDA 2 SEGUNDOS E PARA 2 SEGUNDOS
// Ignora os sensores de linha
// =======================================================

const int ENA = 3;   // Velocidade Motores Esquerdos
const int ENB = 5;   // Velocidade Motores Direitos

const int IN1 = 10;  // Motor Esquerdo A
const int IN2 = 11;  // Motor Esquerdo B
const int IN3 = 12;  // Motor Direito A
const int IN4 = 13;  // Motor Direito B

// Potência máxima (0 a 255)
const int VELOCIDADE = 255;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Pausa inicial de 2 segundos antes do primeiro ciclo
  delay(2000);
}

void loop() {
  // 1. Anda direto para frente por 2 segundos (2000 ms)
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  delay(2000);

  // 2. Para os motores por 2 segundos (2000 ms)
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  delay(2000);
}
