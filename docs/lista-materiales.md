# 📦 Lista Completa de Materiales — TiraBolas

> Con enlaces de AliExpress y precios orientativos (2025).

---

## Electrónica — AliExpress

### Placa principal

| Pieza | Buscar en AliExpress | uds | Precio |
|-------|---------------------|-----|--------|
| **ESP32 DevKit v1** (30 pines) | `ESP32 DevKit v1 30 pin` | 1 | 5€ |
| **Driver BTS7960** (mejor que L298N para el motor 775) | `BTS7960 motor driver module` | 1 | 8€ |

> ⚠️ **No uses L298N** para el motor 775 — solo da 2A y el motor puede потреблять hasta 15A. EI BTS7960 soporta 43A y es igualmente barato.

### Motor y control

| Pieza | Buscar en AliExpress | uds | Precio |
|-------|---------------------|-----|--------|
| **Motor DC 775** 12V 5000RPM | `775 high speed DC motor 12V 5000rpm` | 1 | 8€ |
| **Servo SG90** 9g | `SG90 micro servo 9g` | 1 | 2€ |
| **Potenciómetro 10K** + knob | `10K potentiometer with knob` | 2 | 2€ |

### Batería y carga

| Pieza | Buscar en AliExpress | uds | Precio |
|-------|---------------------|-----|--------|
| **Batería LiPo 3S** 2200mAh 30C | `3S 11.1V 2200mAh LiPo battery XT60` | 1 | 14€ |
| **Cargador LiPo 3S** con balance | `3S LiPo balance charger 11.1V` | 1 | 7€ |

### Cables y conectores

| Pieza | Buscar en AliExpress | uds | Precio |
|-------|---------------------|-----|--------|
| **Cables Dupont** 40 pines hembra-macho | `Dupont cable 40pin male female` | 1 | 2€ |
| **Conectores XT60** (macho + hembra) | `XT60 connector pair` | 2 | 2€ |
| **Interruptor 20A** ON/OFF | `20A rocker switch` | 1 | 2€ |
| **Bridas metálicas 80mm** | `80mm hose clamp` | 4 | 3€ |
| **Cable 1.5mm²** (rojo y negro, 1m cada uno) | `1.5mm² wire red black` | 2 | 3€ |
| **Termorretráctil** (set variado) | `heat shrink tubing set` | 1 | 2€ |

### Opcional — para la versión con rodamientos

| Pieza | Buscar en AliExpress | uds | Precio |
|-------|---------------------|-----|--------|
| **Rodamientos 608zz** 8×22×7mm | `608zz bearing 8x22x7mm` | 2 | 2€ |
| **Varilla roscada M8** × 15cm | `M8 threaded rod 150mm` | 1 | 1€ |
| **Tuercas M8** | `M8 nuts` | 4 | 0.5€ |

---

## Fontanería — Leroy Merlin / Bricodepot

| Pieza | Especificación | uds | Precio |
|-------|---------------|-----|--------|
| **Tubo PVC 110mm** × 1m | Desagüe, blanco | 1 | 6€ |
| **Tubo PVC 75mm** × 1m | Desagüe, blanco | 1 | 5€ |
| **Codo PVC 110mm 90°** | Desagüe | 1 | 3€ |
| **Reductor 110mm → 75mm** | Desagüe | 1 | 4€ |
| **Tubo PVC 40mm** × 1m | Desagüe (para patas) | 1 | 3€ |
| **Pegamento PVC Tangit** | 125ml | 1 | 7€ |
| **Lija fina** | Grano 80-120 | 1 | 2€ |

---

## Madera y tornillería — Bricodepot

| Pieza | Especificación | uds | Precio |
|-------|---------------|-----|--------|
| **Contrachapado** 60×40cm × 10mm | Madera multicapa | 1 | 5€ |
| **Tornillos madera 4×25mm** | Phillips, zincado | 1 caja | 3€ |
| **Tornillos M4×20mm** | Phillips (paraomotor) | 4 | 1€ |

---

## Herramientas (si no las tienes)

| Herramienta | Necesaria | Precio aprox. |
|-------------|----------|-------------|
| Taladro | ✅ Sí | Ya tendrás |
| Broca metal 8mm | ✅ Sí | 3€ |
| Sierra de PVC / sierra mano | ✅ Sí | 6€ |
| Lima plana | ✅ Sí | 3€ |
| Soldador de estaño + estaño | ✅ Sí | 12€ |
| Polímetro | ✅ Sí | 8€ |
| Destornilladores | ✅ Sí | Ya |
| Sierra de corona 40-50mm | 🟡 Opcional | 10€ |
| Abrazaderas | 🟡 Opcional | 5€ |
| Pegamento epoxy 2 componentes | 🟡 Opcional | 4€ |

---

## Resumen de costes

| Categoría | Coste |
|-----------|-------|
| Electrónica AliExpress | ~51€ |
| Fontanería tienda local | ~30€ |
| Madera y tornillos | ~9€ |
| **TOTAL** | **~90€** |

Con margen para envíos y piezas extra: **100€**.

---

## ⚠️ Notas importantes

### Sobre el motor 775

El motor 775 viene en muchas variantes. Busca uno que especifique:
- **12V DC**
- **5000-8000 RPM** (sin carga)
- **Diámetro eje: 5mm** (estándar)

Si el eje es de 3mm o 4mm, necesitarás un adaptador o buscar otro motor.

### Sobre la batería LiPo

**Usa XT60** como conector — es el estándar. Nunca uses cables pelados directos.

**No descargues** por debajo de 3.3V por celda (9.9V total en 3S).

**Guarda la batería** con ~50% de carga si no lo vas a usar en semanas.

### Sobre el driver BTS7960

Busca el módulo que trae los 2 chips BTS7960 juntos, con disipador de calor. Ejemplo:
`BTS7960 43A high power motor driver module`

```
   ┌──────────────────────┐
   │  BTS7960             │
   │  ┌────┐  ┌────┐     │
   │  │chip│  │chip│     │
   │  └────┘  └────┘     │
   │  (disipadores)       │
   │                      │
   │  L_PWM   R_PWM      │
   │  L_EN    R_EN        │
   │  VCC     GND         │
   └──────────────────────┘
```

Conecta:
- L_PWM → GPIO 5 (PWM)
- R_PWM → GND o GPIO 18 (para dirección)
- L_EN, R_EN → 3.3V
- VCC → 3.3V ESP32
- GND → GND ESP32 + GND batería
