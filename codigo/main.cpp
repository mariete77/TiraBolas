// 🎾 TiraBolas — Lanzapelotas de Tenis ESP32
// Controla: motor DC 775 (velocidad) + servo SG90 (cadencia)
// v1.0.0

#include <ESP32Servo.h>

// ─────────────────────────────────────────
// PINES
// ─────────────────────────────────────────
const int PIN_MOTOR_ENA  = 5;   // PWM velocidad motor (GPIO 5)
const int PIN_MOTOR_IN1  = 26;  // Dirección motor (GPIO 26)
const int PIN_MOTOR_IN2  = 27;  // Dirección motor (GPIO 27)
const int PIN_POT_SPEED  = 34;  // ADC potenciómetro velocidad
const int PIN_POT_INTER  = 35;  // ADC potenciómetro cadencia
const int PIN_SERVO      = 13;  // Control servo compuerta

// ─────────────────────────────────────────
// CONSTANTES
// ─────────────────────────────────────────
const int VELOCIDAD_MIN      = 80;   // PWM mínimo para que lance
const int VELOCIDAD_MAX      = 255;  // PWM máximo
const int INTERVALO_MIN_MS   = 1000; // 1 segundo mínimo entre bolas
const int INTERVALO_MAX_MS   = 8000; // 8 segundos máximo
const int ANGULO_CERRADO     = 90;   // Servo bloquea la bola
const int ANGULO_ABIERTO     = 0;    // Servo libera la bola
const int DURACION_APERTURA  = 300;  // ms que tarda en abrir/cerrar

// ─────────────────────────────────────────
// VARIABLES GLOBALES
// ─────────────────────────────────────────
Servo compuertaServo;
int velocidadMotor    = 0;
int intervaloMs       = 3000;
unsigned long ultimaBolaMs = 0;
bool primeraBola      = true;

// ─────────────────────────────────────────
// SETUP
// ─────────────────────────────────────────
void setup() {
  Serial.begin(115200);
  Serial.println();
  Serial.println("🎾 TiraBolas v1.0 — Iniciando...");
  Serial.println("================================");

  // Configurar pines motor
  pinMode(PIN_MOTOR_ENA, OUTPUT);
  pinMode(PIN_MOTOR_IN1, OUTPUT);
  pinMode(PIN_MOTOR_IN2, OUTPUT);

  // Dirección: siempre adelante
  digitalWrite(PIN_MOTOR_IN1, HIGH);
  digitalWrite(PIN_MOTOR_IN2, LOW);

  // Configurar potenciómetros como entrada
  pinMode(PIN_POT_SPEED, INPUT);
  pinMode(PIN_POT_INTER, INPUT);

  // Configurar PWM del motor (canal 0, 1kHz, 8-bit = 0-255)
  ledcSetup(0, 1000, 8);
  ledcAttachPin(PIN_MOTOR_ENA, 0);

  // Motor arranca a velocidad 0
  ledcWrite(0, 0);

  // Configurar servo compuerta
  compuertaServo.attach(PIN_SERVO);
  compuertaServo.write(ANGULO_CERRADO);
  delay(500);
  compuertaServo.detach(); // detach para ahorrar energía

  Serial.println("✅ Motor configurado (PWM GPIO5)");
  Serial.println("✅ Compuerta cerrada");
  Serial.println("✅ Listo para lancer!");
  Serial.println("================================");
  Serial.println("Ajusta los potenciómetros:");
  Serial.println("  → Velocidad (izquierda)");
  Serial.println("  → Intervalo (derecha)");
  Serial.println();
}

// ─────────────────────────────────────────
// Liberar una bola
// ─────────────────────────────────────────
void liberarBola() {
  Serial.print("🎾 Bola liberada! Intervalo: ");
  Serial.print(intervaloMs);
  Serial.println("ms");

  // Abrir compuerta
  compuertaServo.attach(PIN_SERVO);
  compuertaServo.write(ANGULO_ABIERTO);
  delay(DURACION_APERTURA);

  // Cerrar compuerta
  compuertaServo.write(ANGULO_CERRADO);
  delay(DURACION_APERTURA);

  // Soltar el servo para no consumir corriente
  compuertaServo.detach();
}

// ─────────────────────────────────────────
// LOOP PRINCIPAL
// ─────────────────────────────────────────
void loop() {
  // ── Leer potenciómetro de velocidad ──
  int lecturaVel = analogRead(PIN_POT_SPEED);
  velocidadMotor = map(lecturaVel, 0, 4095, 0, VELOCIDAD_MAX);

  // Solo aplicar si está por encima del mínimo
  if (velocidadMotor < VELOCIDAD_MIN) {
    velocidadMotor = 0;
  }

  // Aplicar velocidad al motor
  ledcWrite(0, velocidadMotor);

  // ── Leer potenciómetro de intervalo ──
  int lecturaInt = analogRead(PIN_POT_INTER);
  intervaloMs = map(lecturaInt, 0, 4095, INTERVALO_MIN_MS, INTERVALO_MAX_MS);

  // ── Lógica de cadencia ──
  unsigned long ahora = millis();

  // Primera bola: lanzar inmediatamente al encender
  if (primeraBola && velocidadMotor >= VELOCIDAD_MIN) {
    liberarBola();
    primeraBola = false;
    ultimaBolaMs = ahora;
  }

  // Bolas siguientes: cada X segundos
  if (!primeraBola && velocidadMotor >= VELOCIDAD_MIN) {
    if (ahora - ultimaBolaMs >= (unsigned long)intervaloMs) {
      liberarBola();
      ultimaBolaMs = ahora;
    }
  }

  // Si motor parado, resetear para lanzar primera bola al reencender
  if (velocidadMotor < VELOCIDAD_MIN) {
    primeraBola = true;
  }

  delay(50); // pequeño delay anti-rebote
}

// ─────────────────────────────────────────
// FUNCIONES AUXILIARES (para debug/expansión)
// ─────────────────────────────────────────

// Forzar lanzamiento manual (llamar desde serial)
void forzarLanzamiento() {
  primeraBola = true;
}
