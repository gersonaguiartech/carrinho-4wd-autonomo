// =======================================================
// TESTE EM LINHA RETA - CARRO 4WD (CALIBRADO: LOW NO PRETO)
// Segue na fita preta | Corrige desvio | Para ao sair no branco
// =======================================================

const int ENA = 3;   // Velocidade Motores Esquerdos
const int ENB = 5;   // Velocidade Motores Direitos

const int IN1 = 10;  // Motor Esquerdo A
const int IN2 = 11;  // Motor Esquerdo B
const int IN3 = 12;  // Motor Direito A
const int IN4 = 13;  // Motor Direito B

const int SENSOR_ESQ = 7;
const int SENSOR_DIR = 9;

// Potência alta (240 a 255) para garantir arranque no chão
const int VELOCIDADE_RETA  = 245;
const int VELOCIDADE_CURVA = 255;

const int LINHA_PRETA  = LOW;   // LED de detecção apagado
const int FUNDO_BRANCO = HIGH;  // LED de detecção aceso

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(SENSOR_ESQ, INPUT);
  pinMode(SENSOR_DIR, INPUT);

  // 2 segundos para você posicionar e soltar o carro
  delay(2000);
}

void loop() {
  int leituraEsq = digitalRead(SENSOR_ESQ);
  int leituraDir = digitalRead(SENSOR_DIR);

  // 1. Ambos na linha preta -> Segue reto
  if (leituraEsq == LINHA_PRETA && leituraDir == LINHA_PRETA) {
    moverFrente(VELOCIDADE_RETA);
  }
  // 2. Esquerdo saiu para o branco -> Corrige para a direita
  else if (leituraEsq == FUNDO_BRANCO && leituraDir == LINHA_PRETA) {
    virarDireita(VELOCIDADE_CURVA);
  }
  // 3. Direito saiu para o branco -> Corrige para a esquerda
  else if (leituraEsq == LINHA_PRETA && leituraDir == FUNDO_BRANCO) {
    virarEsquerda(VELOCIDADE_CURVA);
  }
  // 4. Ambos no branco (fim da linha reta) -> Para totalmente
  else {
    pararMotores();
  }
}

void moverFrente(int vel) {
  analogWrite(ENA, vel);
  analogWrite(ENB, vel);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void virarEsquerda(int vel) {
  analogWrite(ENA, vel);
  analogWrite(ENB, vel);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void virarDireita(int vel) {
  analogWrite(ENA, vel);
  analogWrite(ENB, vel);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void pararMotores() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
