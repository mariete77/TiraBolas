# ⚡ Esquema Eléctrico — TiraBolas

## Diagrama de conexiones completo

```
┌─────────────────────────────────────────────────────────────────┐
│                      TIRABOLAS — ESQUEMA ELÉCTRICO             │
│                                                                 │
│                                                                 │
│   ┌──────────────┐                                              │
│   │  BATERÍA    │                                              │
│   │  LiPo 3S    │                                              │
│   │  11.1V      │                                              │
│   │  2200mAh    │                                              │
│   └──────┬───────┘                                              │
│          │  (+) Rojo                                            │
│          │                                                      │
│         [XT60]                                                  │
│        (conector)                                               │
│          │                                                      │
│          │                                                      │
│   ┌──────┴───────┐                                              │
│   │ INTERRUPTOR  │    ON / OFF                                  │
│   │  20A        │                                              │
│   └──────┬───────┘                                              │
│          │                                                      │
│          │  (+) Rojo                                            │
│          │                                                      │
│   ┌──────┴───────┐                                              │
│   │   L298N     │                                              │
│   │  DRIVER    │                                              │
│   │            │                                              │
│   │  IN1 ──────┼────── GPIO 26                                 │
│   │  IN2 ──────┼────── GPIO 27                                 │
│   │  ENA ──────┼────── GPIO 5 (PWM)                            │
│   │  +12V ─────┼────── Vin bater√≠a (sin pasar por interruptor) │
│   │  GND ──────┼────── GND com√∫n                              │
│   │  5V ───────┤────── NO USAR (el L298N puede dar poco)       │
│   │            │                                              │
│   │  OUT1 ────┼────────┐                                      │
│   │  OUT2 ────┼────────┘                                      │
│   └──────┬────┘           │                                      │
│          │          ┌─────┴──────┐                              │
│          │          │  MOTOR DC  │                              │
│          │          │   775      │                              │
│          │          │  12V 5000RPM│                             │
│          │          └─────┬──────┘                              │
│          │                │                                     │
│          │  (-) Negro      │                                     │
│          └────────────────┴─────────────────────────────────────┘

   ┌─────────────────────────────────────────────────────────────┐
   │                        ESP32 DEV KIT                        │
   │                                                              │
   │    GPIO 5  ────────────── ENA (L298N)                       │
   │    GPIO 26 ────────────── IN1  (L298N)                      │
   │    GPIO 27 ────────────── IN2  (L298N)                      │
   │    GPIO 34 ←──┐                                               │
   │    GPIO 35 ←──┤─── 3.3V                                      │
   │    GPIO 13 ──────── Signal servo SG90                        │
   │    GND    ──────── GND com√∫n                               │
   │    3V3    ──────── 3.3V (alimenta pots y servo)             │
   │                                                              │
   │  GPIO 34 ←───[POT 10K]───┐                                   │
   │         ←───[POT 10K]───┘─── 3.3V                           │
   │                              │                               │
   │  GPIO 35 ←───[POT 10K]───┐                                   │
   │         ←───[POT 10K]───┘─── 3.3V                           │
   │                              │                               │
   └──────────────────────────────────────────────────────────────┘

   ┌─────────────────────────────────────────────────────────────┐
   │                      SERVO SG90                              │
   │                                                              │
   │  Cable NARANJA  → GPIO 13 (se√±al)                           │
   │  Cable ROJO     → 3V3 (alimentaci√≥n)                         │
   │  Cable MARRÓN   → GND                                        │
   │                                                              │
   │  NOTA: Si el servo tiembla, alimentalo externamente a 5V     │
   │        (por ejemplo desde el pin 5V del L298N)                │
   └─────────────────────────────────────────────────────────────┘
```

## Detalle de pines GPIO

```
┌──────────┬──────────────────────────────────────────┐
│ GPIO     │ Función                                   │
├──────────┼──────────────────────────────────────────┤
│ GPIO 5   │ ENA — PWM velocidad del motor (0-255)    │
│ GPIO 26  │ IN1 — Dirección motor                     │
│ GPIO 27  │ IN2 — Dirección motor                     │
│ GPIO 34  │ ADC — Potenci√≥metro VELOCIDAD (entrada)  │
│ GPIO 35  │ ADC — Potenci√≥metro INTERVALO (entrada)  │
│ GPIO 13  │ Se√±al servo SG90 (compuerta)              │
│ GND      │ Masa com√∫n para todo                     │
│ 3V3      │ Alimentaci√≥n pots + servo                 │
└──────────┴──────────────────────────────────────────┘
```

## Notas importantes

### ⚠️ L298N — Fuente de 5V

El regulador de voltaje integrado del L298N **puede dar solo ~300mA** en 5V.
Para alimentar el ESP32 y el servo **juntos**, mejor:

- **Opción 1:** Usar un step-down converter externo de 12V→5V 2A
- **Opción 2:** La batería LiPo ya es 11.1V — usa un BEC (5V/3A) barato

### ⚠️ Batería LiPo — Nunca descargar de 3.3V por celda

| Estado | Voltaje por celda | Voltaje 3S total |
|--------|------------------|-----------------|
| Carga completa | 4.2V | 12.6V |
| Normal trabajo | 3.7-4.0V | 11.1-12.0V |
| ⚠️ PELIGRO | <3.3V | <9.9V |

Si la batería baja de 3.3V por celda, se daña permanentemente.

### ⚠️ Corriente del motor 775

El motor 775 puede consumir **hasta 10-15A** a máxima carga.
El L298N soporta **2A por canal** — **NO es suficiente** para el 775 a plena potencia.

**SOLUCIÓN NECESARIA — Usa un MOSFET o driver más potente:**

| Driver | Precio | Canales | Amperaje |
|--------|--------|---------|----------|
| L298N | 4€ | 2 | 2A max ❌ (poco para 775) |
| BTS7960 | 8€ | 2 | 43A ✅ Perfecto |
| VNH2SP30 | 10€ | 1 | 30A ✅ Perfecto |
| IRFZ44N + heatsink | 3€ | 1 | 49A ✅ Alternativa DIY |

**Recomendación: BTS7960** — es el más usado en proyectos de motors DC grandes y muy barato.

## Esquema con BTS7960 (alternativa recomendada)

```
   ┌─────────────────────────────────────────┐
   │           BATERÍA LiPo 3S              │
   │              11.1V                      │
   └──────────────────┬──────────────────────┘
                      │
                    [XT60]
                      │
   ┌──────────────────┴──────────────────┐
   │          BTS7960  (x1)              │
   │                                    │
   │  VCC ────── 3.3V / 5V              │
   │  GND  ────── GND                   │
   │  RPWM ────── GPIO 5 (PWM)           │
   │  LPWM ────── GPIO 18 (o puente a GND│
   │  R_EN  ───── 3.3V (enable)          │
   │  L_EN  ───── 3.3V (enable)          │
   │                                    │
   │  Motor+ ──────┐                    │
   │  Motor- ──────┘                    │
   └─────────────────────────────────────┘
```

## Medir consumo

Usa un polímetro en modo **10A** en serie con el positivo de la batería para medir el consumo real del motor.

Si el L298N se calienta mucho (>60°C), **detén el proyecto inmediatamente** — está funcionando por encima de sus especificaciones.
