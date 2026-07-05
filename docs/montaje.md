# 🛠️ Guía de Montaje — TiraBolas

> Paso a paso para construir el lanzapelotas. Lee todo antes de empezar.

---

## Antes de empezar

1. **Verifica que tienes todas las piezas** (ver lista de materiales)
2. **Mide el eje del motor 775** — anota el diámetro exacto (típicamente 5mm)
3. **Mide el diámetro de tu rueda de patinete** — anota el diámetro exterior
4. **Carga el código en el ESP32** antes de montar (así puedes probar componentes por separado)

---

## Paso 1 — Prepara los tubos

### Cortar el tubo 110mm (hopper)

1. Mide y marca a **35cm** con rotulador
2. Usa la sierra de PVC — corta perpendicular al eje
3. Lija el borde para quitar rebabas
4. Limpia con un trapo húmedo y deja secar

### Cortar el tubo 75mm (launch tube)

1. Mide y marca a **45cm**
2. Corta con la misma sierra
3. Lija bien los bordes

### Cortar los tubos 40mm (patas)

1. Corta **2× 15cm**
2. Lija los bordes

---

## Paso 2 — Prepara el reductor

El reductor une el hopper (110mm) con el launch tube (75mm).

```
   REDUCTOR 110mm → 75mm

   Vista desde arriba (como si miraras desde arriba del hopper):

   ┌─────────────────────────────┐
   │                             │
   │       110mm (entrada)      │
   │                             │
   │    ┌─────────────────┐     │
   │    │                 │     │
   │    │   75mm(salida)  │     │
   │    │                 │     │
   │    │   [AGUJERO]     │     │  ← Agujero 40-45mm
   │    │                 │     │
   │    └─────────────────┘     │
   │                             │
   └─────────────────────────────┘
```

**Hacer el agujero para el eje:**

1. Si tienes **sierra de corona 40mm**: centra y corta directamente
2. Si NO tienes sierra de corona:
   - Marca un círculo de 40mm
   - Haz muchos agujeros pequeños con broca 6mm alrededor del círculo
   - Lima hasta que el agujero sea limpio
   - Tardarás ~20 minutos pero funciona perfectamente

---

## Paso 3 — Monta la base de madera

```
   BASE 60×40cm

   ┌─────────────────────────────────┐
   │                                 │
   │   [PATA]           [PATA]      │   ← Tubos 40mm, 15cm
   │                                 │
   │                                 │
   │       ← Centrado a 30cm →      │
   │                                 │
   │          [REDUCER]              │   ← Aquí va el reducer
   │                                 │
   │          [MOTOR]                │   ← Debajo del reducer
   │                                 │
   └─────────────────────────────────┘
```

1. Lija la base para quitar astillas
2. Marca las posiciones de las patas (a 5cm del borde en cada lado)
3. Aplica pegamento en los tubos de 40mm y coloca en la base
4. Atornilla desde abajo (tornillos 4mm × 25mm)
5. Espera a que se seque (o usa abrazaderas para sujetar)

---

## Paso 4 — Monta el reducer sobre la base

1. Coloca el reducer encima de la base, **centrado** (a 30cm del borde izquierdo)
2. Trace la posición del agujero del reducer en la madera
3. Perfora 4 agujeros para tornillos de madera de 3mm
4. Atornilla el reducer a la base (o pégalo con Tangit si no tienes tornillos suficientemente largos)

---

## Paso 5 — Monta el motor y la rueda flywheel

### Opción A — Motor pegado directo a la rueda (más fácil)

Usa esta opción si no quieres complicarte con rodamientos.

```
   MOTOR 775 + RUEDA DE PATINETE

   ┌─────────────┐
   │   RUEDA      │  ← Superficie de poliuretano (la que lanza)
   │   PATINETE   │
   │              │
   │  [EPOXY]────┼─── Eje motor 5mm
   │              │
   │   MOTOR     │
   │    775       │
   └─────────────┘
```

1. Lija la superficie interior de la rueda donde pegará el eje
2. Mezcla epoxy de 2 componentes
3. Inserta el eje del motor en la rueda, centra bien
4. Aplica epoxy entre eje y rueda
5. **Deja secar 24 horas** antes de probar

### Opción B — Motor con rodamientos (más profesional)

Usa esta opción si quieres que el montaje sea reversible y puedas cambiar la rueda.

```
   CORTE LATERAL

   TUBO 40mm (soporte)
   ┌───────────────┐
   │               │
   │  [RODAMIENTO] │  ← 608zz a presión
   │   8×22×7mm    │
   │               │
   └───────┬───────┘
           │
      ═════╧═════  ← Eje de 8mm (varilla roscada)
           │
   ┌───────┴───────┐
   │               │
   │  [RODAMIENTO] │
   │               │
   └───────────────┘
           │
      ┌────┴────┐
      │ RUEDA   │
      │ 80mm    │
      └─────────┘
           │
      [MOTOR 775]  ← Acoplado al eje con correa o engranaje
```

**Materiales extra para opción B:**
- 2× rodamientos 608zz (8×22×7mm) — ~1€/ud
- 1× varilla roscada M8 × 15cm
- 2× tuercas M8
- O-rings de 8mm para centrar

### Donde colocar el motor

```
   VISTA DESDE ABAJO DE LA BASE

   ┌─────────────────────────────────┐
   │                                 │
   │    [RUEDA FLYWHEEL]            │
   │         80mm                   │
   │                                 │
   │  ┌──────────────────────┐      │
   │  │                      │      │
   │  │      MOTOR 775       │      │  ← A un lado, alineado
   │  │                      │      │
   │  └──────────────────────┘      │
   │                                 │
   │  La rueda debe rozar el launch  │
   │  tube por la parte superior     │
   └─────────────────────────────────┘
```

El motor va **fuera del launch tube** — la rueda queda semi-dentro rozando la pared interior.

---

## Paso 6 — Monta el launch tube (tubo 75mm)

1. El launch tube se inserta en la parte inferior del reducer
2. Debe quedar inclinado **30-45 grados** hacia arriba
3. Puedes usar un trozo de madera como soporte angled debajo del tubo
4. Pega con Tangit — deja secar 2h antes de mover

---

## Paso 7 — Monta el hopper (tubo 110mm)

1. Coloca el tubo 110mm encima del reducer
2. Debe quedar vertical, sujeto solo por el pegamento del reducer
3. Puedes añadir una brida metálica alrededor como refuerzo extra

---

## Paso 8 — Monta el servo (compuerta)

```
   VISTA FRONTAL DEL REDUCER

   ┌─────────────────────────────────┐
   │   [BOLA]  ←  tercera bola      │
   │   [BOLA]  ←  segunda bola      │
   │   [BOLA]  ←  primera bola      │
   │                                 │
   │         ┌───────────────┐        │
   │         │   AGUJERO     │        │
   │         │   75mm        │        │
   │         └───────────────┘        │
   │                                 │
   │   ┌─────┐                       │
   │   │SERVO│ ← Fijado con bridas   │
   │   │SG90 │                       │
   │   └──┬──┘                       │
   │      │                           │
   │   [BRAZO] ─────────────────→    │
   │   (empuja la primera bola)      │
   └─────────────────────────────────┘
```

1. Fija el servo al tubo del reducer con bridas metálicas o epoxy
2. El brazo del servo debe llegar justo al centro del agujero de 75mm
3. En posición "cerrado" (90°), el brazo bloquea la bola inferior
4. En posición "abierto" (0°), la bola cae

**Prueba del servo antes de fijar:**
- Conecta el ESP32 y prueba el movimiento
- Ajusta el ángulo si es necesario

---

## Paso 9 — Conexiones eléctricas

### Soldar los cables del motor

```
   MOTOR 775

   CABLE ROJO ──────┬────── OUT1 del L298N
                    │
   CABLE NEGRO ─────┴────── OUT2 del L298N
```

- Usa cable de al menos 1.5mm² para el motor (consume bastante)
- Solda o usa terminales faston
- Aísla con termorretráctil

### Conexiones L298N → ESP32

| L298N | ESP32 |
|-------|-------|
| ENA | GPIO 5 |
| IN1 | GPIO 26 |
| IN2 | GPIO 27 |
| GND | GND |

### Potenciómetros

```
   POT 10K (velocidad)          POT 10K (intervalo)
   ┌─────────────┐              ┌─────────────┐
   │  1  2  3   │              │  1  2  3   │
   │             │              │             │
   │  ←─── 3mm ──→              │             │
   └─────────────┘              └─────────────┘
       │   │   │                    │   │   │
       │   │   │                    │   │   │
      GND  W  3V3                  GND  W  3V3
       │   │   │                    │   │   │
       └───┴───┘                    └───┴───┘
        │   │                         │   │
       GND ESP34                     GND ESP35
```

### Batería LiPo

```
   LiPo 3S XT60
        │
   ┌────┴────┐
   │  ROJO + │────┬── Rojo (+) ──── L298N +12V
   │  NEGRO -│────┴── Negro (-) ──── L298N GND
   └─────────┘
```

**Nunca inviertas la polaridad.**

---

## Paso 10 — Primera prueba

### Checklist antes de encender

- [ ] Todos los cables soldados / conectados
- [ ] Sin cables pelados que se toquen entre sí
- [ ] Batería cargada (>11V)
- [ ] Código cargado en ESP32
- [ ] Motor probado con polímetro (que no hay cortocircuito)

### Prueba paso a paso

1. **Pon solo 2-3 pelotas** en el hopper (no todas)
2. **Gira el potenciómetro de velocidad a 0**
3. **Enciende el interruptor**
4. **Sube gradualmente la velocidad** — el motor debe empezar a girar
5. **Escucha**: si el motor hace ruido pero no lanza, la rueda no está rozando bien
6. **Ajusta la posición** de la rueda hasta que lance las pelotas

### Si no lanza

| Síntoma | Causa | Solución |
|---------|-------|----------|
| Motor gira pero no lanza | Rueda no roza la pelota | Acerca la rueda a la pared del tubo |
| Motor no gira | Sin PWM o sin tensión | Mide con polímetro |
| Zumbido pero no gira | Motor atascado | Revisar rodamientos |
| La pelota sale muy lenta | Velocidad insuficiente | Sube el PWM >150 |

---

## Paso 11 — Montaje final

Una vez que funcione:

1. **Fija todo permanentemente** — motor, launch tube, base
2. **Añade cinta de tela** o bridas para organizar cables
3. **Haz una tapa para el hopper** (tabla de madera o tapa de PVC)
4. **Pega las patas** a la base si no lo has hecho
5. **Añade una correa** para poderlo llevar

---

## Mantenimiento

- **Lubrica los rodamientos** con aceite de máquina cada 10h de uso
- **Revisa los cables** periódicamente — las vibraciones aflojan las soldaduras
- **No dejes la batería LiPo descargada** — guárdala con ~50% de carga
- **Limpia las pelotas** — si están sucias pierden fricción con la rueda
