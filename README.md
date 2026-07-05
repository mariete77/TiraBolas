# 🎾 TiraBolas — Lanzapelotas de Tenis Portátil

> Lanzapelotas de tenis casero, económico (<100€) y portátil.
> Diseño tipo "fricción simple" con una sola rueda (flywheel).

**Estado del proyecto:** En desarrollo

---

## 🎯 Objetivo

Construir un lanzapelotas de tenis funcional con:
- **Coste < 100€**
- **Portátil** (funciona con batería LiPo)
- **Ajustable en velocidad** (potenciómetro)
- **Cadencia controlable** (libera 1 bola cada X segundos)
- **Materiales accesibles** (tubos PVC, piezas de AliExpress, rueda de patinete)

---

## 🛠️ Diseño

### Concepto

Sistema de lanzamiento por **fricción simple**:
1. Las pelotas están en el **hopper** (tubo 110mm)
2. Un **servomotor** libera una bola cada cierto intervalo
3. La bola cae contra la **rueda flywheel** (rueda de patinete)
4. La rueda, girando a alta velocidad, lanza la bola por fricción
5. El **ángulo del launch tube** determina la dirección

### Diagrama de flujo

```
HOPPER (20 pelotas)
     │
     ▼
[COMPUERTA SERVO]  ←── control de cadencia
     │
     ▼
TUBE 75mm ──→ [RUEDA FLYWHEEL] ──→ 🎾 BOCHA!
     │
  (ángulo 30-45°)
```

### Componentes principales

| # | Componente | Función |
|---|-----------|---------|
| 1 | **Hopper** — Tubo PVC 110mm | Almacena las pelotas |
| 2 | **Compuerta servo** — SG90 | Libera 1 bola cada X segundos |
| 3 | **Launch tube** — Tubo PVC 75mm | Guía la bola hacia la rueda |
| 4 | **Flywheel** — Rueda de patinete poliuretano | Lanza la bola por fricción |
| 5 | **Motor DC 775** | Hace girar la rueda |
| 6 | **Driver L298N** | Controla velocidad del motor |
| 7 | **ESP32** | Cerebro — controla todo |
| 8 | **Batería LiPo 3S** | Alimentación portátil |
| 9 | **Potenciómetros** | Ajuste de velocidad y cadencia |

---

## 📦 Lista de materiales

### Comprar en AliExpress

| Pieza | Buscar en AliExpress | uds | Precio |
|-------|---------------------|-----|--------|
| Motor DC 775 12V 5000RPM | `775 high speed motor 12V 5000rpm` | 1 | 8€ |
| Driver Motor L298N | `L298N motor driver module` | 1 | 4€ |
| ESP32 DevKit v1 | `ESP32 DevKit v1 30 pin` | 1 | 5€ |
| Servo SG90 | `SG90 micro servo 9g` | 1 | 2€ |
| Potenciómetro 10K + knob | `10K potentiometer with knob` | 2 | 2€ |
| Batería LiPo 3S 2200mAh | `3S 11.1V 2200mAh LiPo battery` | 1 | 14€ |
| Cargador LiPo | `3S LiPo balance charger 11.1V` | 1 | 7€ |
| Cables Dupont | `Dupont cable 40pin male female` | 1 | 2€ |
| Conectores XT60 | `XT60 connector pair male female` | 1 | 2€ |
| Interruptor 20A | `20A rocker switch` | 1 | 2€ |
| Bridas metálicas 80mm | `80mm hose clamp` | 4 | 3€ |
| **Subtotal AliExpress** | | | **~51€** |

### Comprar en tienda local (Leroy Merlin / Bricodepot)

| Pieza | Dónde | uds | Precio |
|-------|--------|-----|--------|
| Tubo PVC 110mm × 1m | Fontanería | 1 | 6€ |
| Tubo PVC 75mm × 1m | Fontanería | 1 | 5€ |
| Codo PVC 110mm 90° | Fontanería | 1 | 3€ |
| Reductor 110mm → 75mm | Fontanería | 1 | 4€ |
| Tubo PVC 40mm × 1m (soportes) | Fontanería | 1 | 3€ |
| Base contrachapado 60×40cm × 10mm | Bricodepot | 1 | 5€ |
| Pegamento PVC Tangit | Bricodepot | 1 | 7€ |
| Lija fina (80-120) | Bricodepot | 1 | 2€ |
| Tornillería mixta (M4, M5) | Bricodepot | 1 | 4€ |
| **Subtotal tienda local** | | | **~39€** |

### Pieza especial: Flywheel (RUEDA DE PATINETE)

| Pieza | Dónde conseguir | Precio |
|-------|----------------|--------|
| **Rueda de patinete** (poliuretano, 80mm) | De una scooter vieja que no uses | 0€ |

> La rueda de patinete es perfecta: superficie lisa de poliuretano que agarra bien la pelota por fricción.

---

## 🔧 Herramientas necesarias

### Imprescindibles

- ✅ Taladro con brocas (8mm metal, 6mm metal)
- ✅ Sierra de PVC o sierra de mano
- ✅ Lima o papel de lija
- ✅ Soldador de estaño + estaño + flux
- ✅ Polímetro
- ✅ Metro y rotulador
- ✅ Destornilladores
- ✅ Llave inglesa / alicates

### Opcionales pero útiles

- 🟡 Sierra de corona 40-50mm
- 🟡 Abrazaderas / sargentas
- 🟡 Pegamento epoxy de 2 componentes

---

## ⚡ Esquema eléctrico

```
 ╔══════════════════════════════════════════════════════╗
 ║                  TIRABOLAS - ESQUEMA                  ║
 ╠══════════════════════════════════════════════════════╣
 ║                                                      ║
 ║   LiPo 3S (11.1V)                                    ║
 ║       │                                              ║
 ║      [XT60]───[ INTERRUPTOR ON/OFF ]                 ║
 ║       │                                              ║
 ║      L298N                                           ║
 ║       │                                              ║
 ║   ┌────┴────┐                                        ║
 ║   │          │                                        ║
 ║  ENA       IN1/IN2                                   ║
 ║  GPIO5     GPIO26/GPIO27                             ║
 ║   │          │                                        ║
 ║  ESP32      │                                        ║
 ║   │          │                                        ║
 ║  GPIO34 ← POT_SPD (velocidad)                       ║
 ║  GPIO35 ← POT_INT (intervalo)                       ║
 ║  GPIO13 → SERVO SG90                                 ║
 ║   │          │                                        ║
 ║  GND ───────┴────────────────────────────────────    ║
 ║   │                                                 ║
 ║  MOTOR DC 775                                        ║
 ║                                                      ║
 ╚══════════════════════════════════════════════════════╝

 DETALLE DE PINES:
 ┌──────────┬──────────────────────────┐
 │ GPIO     │ Función                  │
 ├──────────┼──────────────────────────┤
 │ GPIO 5   │ ENA (PWM velocidad)      │
 │ GPIO 26  │ IN1 (dirección)          │
 │ GPIO 27  │ IN2 (dirección)          │
 │ GPIO 34  │ ADC - potenciómetro vel. │
 │ GPIO 35  │ ADC - potenciómetro int.  │
 │ GPIO 13  │ Control servo            │
 │ GND      │ Masa común               │
 │ 3V3      │ Alimentación pots + servo│
 └──────────┴──────────────────────────┘
```

---

## 💻 Instalación del código

### Requisitos

- Arduino IDE con soporte ESP32
- Placa ESP32 DevKit v1

### Pasos

1. **Instala Arduino IDE** desde [arduino.cc](https://www.arduino.cc/en/software)

2. **Añade el soporte ESP32:**
   - Archivo → Preferencias → Gestor de URLs adicionales:
   ```
   https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
   ```
   - Herramientas → Placa → Gestor de placas → busca "ESP32" → Instalar

3. **Instala la librería Servo:**
   - Herramientas → Gestor de librerías → busca "ESP32Servo" → Instalar

4. **Configura la placa:**
   - Herramientas → Placa → "ESP32 Dev Module"
   - Puerto → selecciona el puerto COM

5. **Copia el código** desde [`/codigo/main.cpp`](/codigo/main.cpp)

6. **Compila y sube** (Ctrl+U)

---

## 🔧 Montaje paso a paso

### Paso 1 — Prepara el launch tube

Corta el tubo PVC 75mm a **45cm de largo**.

Este será el launch tube — el tubo por donde salen las pelotas.

### Paso 2 — Prepara el hopper

Corta el tubo PVC 110mm a **35cm de largo**.

Este es el hopper — donde van las 20 pelotas.

### Paso 3 — Prepara el reducer

El reductor 110mm→75mm va en la base del hopper.

1. Haz un agujero circular de **40-45mm** en la base del reducer
2. Este agujero es por donde pasará el eje del motor

### Paso 4 — Monta el soporte del motor

El motor DC 775 se monta debajo del reducer, tocando la rueda flywheel.

```
   VISTA LATERAL (corte transversal)

   ┌──────────────────────────────┐
   │      TUBO 110mm (HOPPER)      │
   │         35cm altura           │
   │                               │
   │      ┌──────────────────┐    │
   │      │    REDUCER        │    │
   │      │  110mm → 75mm     │    │
   │      │ [AGUJERO 40mm]    │    │
   │      └───┬──────────┬────┘    │
   │          │          │         │
   │      [RUEDA FLYWHEEL]          │  ← 80mm, gira aquí
   │          │          │         │
   │      [MOTOR 775]               │  ← eje entra por abajo
   │          │                    │
   │      [BASE MADERA]            │
   └──────────────────────────────┘
```

**Importante:** La rueda flywheel debe quedar **encajada** dentro del launch tube 75mm, rozando la pared interior. Así la pelota al pasar recibe la fricción de la rueda.

### Paso 5 — Acopla motor y rueda

Opciones según lo que tengas:

**Opción A — Eje del motor pega a la rueda (fácil):**
- Lija la superficie de la rueda de patinete donde pegará el eje
- Usa epoxy de 2 componentes para pegar el eje del motor 775 centrado en la rueda
- Deja secar 24h

**Opción B — Acople con bridas (reversible):**
- Construye un soporte en "U" con madera o metacrilato
- El eje del motor pasa por un agujero y se fija con bridas
- La rueda va montada suelta sobre el eje

### Paso 6 — Monta la compuerta servo

El servo SG90 se monta en el exterior del reducer, bajo el hopper.

Su brazo empuja la bola inferior y la bloquea o libera.

```
   VISTA FRONTAL DEL REDUCER

   ┌─────────────────────────────┐
   │    BOLA  ←──empujada        │
   │    BOLA                       │
   │    BOLA                       │
   │                              │
   │         ┌──────────┐         │
   │         │[AGUJERO] │         │
   │         │ 75mm     │         │
   │         └──────────┘         │
   │                              │
   │  [SERVO]───────[BRAZO]──→   │
   │  (pegado al tubo)            │
   └─────────────────────────────┘
```

- Usa bridas o epoxy para fijar el servo al tubo
- El brazo debe llegar justo al centro del agujero

### Paso 7 — Conecta la electrónica

1. **Solda los cables** del motor al L298N ( OUT1 / OUT2 )
2. **Conecta el L298N** al ESP32 según el esquema de pines
3. **Conecta los potenciómetros** y el servo
4. **Conecta la batería** a través del interruptor y L298N
5. **Verifica con polímetro** que no hay cortocircuitos antes de encender

### Paso 8 — Carga el código

Sube el código ESP32 desde Arduino IDE.

### Paso 9 — Prueba

1. Pon 3-4 pelotas en el hopper (no todas para empezar)
2. Gira el potenciómetro de velocidad a 0
3. Enciende
4. Sube gradualmente la velocidad
5. Ajusta el potenciómetro de cadencia

---

## 📁 Estructura del proyecto

```
TiraBolas/
├── README.md                 ← este archivo
├── esquematico.md            ← esquema eléctrico detallado
├── codigo/
│   └── main.cpp              ← código ESP32
├── docs/
│   ├── lista-materiales.md   ← lista completa con enlaces
│   ├── herramientas.md        ← guía de herramientas
│   └── montage.md            ← guía de montaje detallada
└── diseno/
    └── medidas.md            ← medidas exactas de corte
```

---

## 🔍 Troubleshooting

### El motor no gira
- ✅ Verifica que la batería tiene carga (>10V en 3S)
- ✅ Comprueba las conexiones L298N → Motor
- ✅ Comprueba que ENA tiene PWM (mide con polímetro en modo voltaje DC)

### Las pelotas no salen
- ✅ La rueda flywheel debe rozar la pelota, no solo estar cerca
- ✅ El launch tube debe estar alineado con la rueda

### El servo no responde
- ✅ Comprueba la alimentación del servo (5V desde ESP32 o extern)
- ✅ El cable de señal va a GPIO 13

### La pelota no coge suficiente velocidad
- ✅ Necesitas más RPM — sube el PWM del potenciómetro
- ✅ La superficie de la rueda debe ser lisa y de poliuretano

---

## 📄 Licencia

MIT — usa, modifica y mejora lo que quieras. 🎾

---

## 👤 Autor

Creado con Hermes Agent por Nous Research.
