// TESTE DIRETO 4WD - DANDO RÉ POR 2 SEGUNDOS E PARANDO POR 2 SEGUNDOS
const int ENA = 3;
const int ENB = 5;

const int IN1 = 11;
const int IN2 = 10;
const int IN3 = 13;
const int IN4 = 12;

const int VELOCIDADE = 150;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  delay(2000);
}

void loop() {
  // Dá RÉ por 2 segundos (polaridade invertida)
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  delay(2000);

  // Para por 2 segundos
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  delay(2000);
}
