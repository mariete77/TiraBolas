# 📐 Medidas Exactas — TiraBolas

> Todas las medidas en **centímetros (cm)** y **milímetros (mm)**.
> Corta siempre un poco largo y lija hasta ajustar — mejor que cortar corto.

---

## Tubos PVC — Resumen de cortes

| Tubo | Uso | Longitud total | Cortes |
|------|-----|---------------|--------|
| **110mm** | Hopper | 100cm | 1× 35cm (hopper) |
| **75mm** | Launch tube | 100cm | 1× 45cm |
| **40mm** | Soportes y base | 100cm | 2× 15cm (patas) + retales varios |

---

## Detalle de cada pieza

### 1. Hopper — Tubo 110mm × 35cm

```
┌─────────────────────┐
│                     │  ← TAPA SUPERIOR (tapa rosca o pegar)
│   TUBO 110mm        │
│   LARGO = 35cm      │
│                     │
│                     │
│                     │
│                     │
│                     │
│                     │
└─────────────────────┘
        ↓
   [REDUCER 110→75mm]
```

**Cómo cortar:**
1. Mide y marca a 35cm desde el borde
2. Usa sierra de PVC o sierra de mano
3. Lija el borde para quitar rebabas
4. Limpia con alcohol o acetona

---

### 2. Launch Tube — Tubo 75mm × 45cm

```
┌───────────────────────────────────────────┐
│                                           │
│   TUBO 75mm — LARGO = 45cm               │
│                                           │
│   Este tubo se inclina 30-45°            │
│   La salida apunta hacia la cancha        │
│                                           │
└───────────────────────────────────────────┘
```

**Importante:** Un extremo queda dentro del reducer, el otro es la salida hacia la cancha.

---

### 3. Reducer 110mm → 75mm

El reducer es la pieza que une el hopper con el launch tube.

```
    TUBO 110mm
    (35cm)
         │
         ▼
   ┌──────────┐
   │          │
   │  REDUCER │  ← Pega aquí al hopper
   │ 110→75mm │
   │          │
   │ [AGUJERO]│  ← Agujero 40mm para el eje del motor
   │  40-45mm │
   │          │
   └────┬─────┘
       │
       ▼
   TUBO 75mm
   (45cm)
```

**Agujero para el eje del motor:**
- Diámetro: **40-45mm** (centrado en el reducer)
-最好用 sierra de corona, si no tienes, haz un agujero con broca múltiples y lima

---

### 4. Soportes / Patas — Tubo 40mm

```
   BASE DE MADERA 60×40cm
   
   ┌─────────────────────────────────┐
   │                                 │
   │  [TUBO 40mm]    [TUBO 40mm]    │  ← Patas: 15cm cada una
   │      ▲                ▲         │
   │      │                │         │
   │      └────┐      ┌────┘         │
   │           │      │              │
   │      ┌────┴──────┴────┐         │
   │      │   REDUCER      │         │  ← Reducer pegado aquí
   │      │   110→75mm     │         │
   │      └────────────────┘         │
   │                                 │
   │           [MOTOR 775]            │  ← Debajo del reducer
   │           [RUEDA FLYWHEEL]      │  ← Toca el launch tube
   │                                 │
   └─────────────────────────────────┘
```

**Medida de las patas:** 15cm de tubo 40mm cada una, pegadas a la base de madera.

---

### 5. Base de madera — 60cm × 40cm × 1cm

```
   60cm
   ┌─────────────────────────────────────────────┐
   │                                             │
   │    ┌─────┐              ┌─────┐            │
   │    │PATA │              │PATA │            │  ↑
   │    │40mm │              │40mm │            │  15cm
   │    └──┬──┘              └──┬──┘            │  ↓
   │       │                    │               │
   │       └────────┬───────────┘               │
   │                │                           │
   │           [REDUCER]                        │
   │                │                           │
   │           [MOTOR 775]                      │
   │                                             │
   │  (Todo centrado en el eje de 40mm)        │
   │                                             │
   └─────────────────────────────────────────────┘
   
   Posición del reducer/motor: centrado (30cm desde el borde izq)
```

**Posición del soporte del motor:**
- 30cm desde el borde izquierdo (centrado en base de 60cm)
- 20cm desde el borde frontal

---

## Medidas del eje del motor

El motor DC 775 tiene eje de **5mm de diámetro** en la mayoría de modelos.

```
   ══════════════  ← Eje motor 5mm × 20mm protrusion

   [MOTOR 775]
        │
   ─────┘
    5mm
```

**Longitud del eje que sobresale:** mínimo 15mm para atravesar la rueda.

---

## Medidas de la rueda flywheel (rueda de patinete)

Si tu rueda de patinete tiene rodamientos 608zz (standard):

```
   RUEDA DE PATINETE (80mm diámetro)
   
   ┌───────────────────┐
   │                   │
   │   [RODAMIENTO]   │  ← 608zz: 8×22×7mm
   │                   │
   │   Superficie PU   │  ← Esta es la cara de lanzamiento
   │   (lisa, 60mm)    │
   │                   │
   │   [RODAMIENTO]   │
   │                   │
   └───────────────────┘
```

**Diámetro típico:** 80-100mm depending on your scooter wheel.

---

## Posición relativa: launch tube vs flywheel

Este es el detalle más crítico del montaje:

```
   CORTE LATERAL (escala 1:2 aprox)

   LAUNCH TUBE 75mm (corte transversal)
   
   ┌────┬───────────────────────────────┬────┐
   │    │                               │    │
   │    │  [  ]  [  ]  [  ]  [  ]     │    │  ← Pelotas dentro
   │    │                               │    │
   │    │          ↓                    │    │
   │    │   [RUEDA FLYWHEEL 80mm]      │    │  ← Toca el tubo
   │    │       gira →→→→              │    │
   │    │                               │    │
   └────┴───────────────────────────────┴────┘
   
   La rueda debe quedar SEMI-INSERTADA en el launch tube
   Radio de la rueda = 40mm
   El tubo tiene radio interior = 37.5mm
   La rueda sobresale 40 - 37.5 = 2.5mm dentro del tubo
```

**Ajusta este valor** según el diámetro real de tu rueda.

---

## Tabla resumen de medidas

| Pieza | Material | Medida | Cantidad |
|-------|----------|--------|----------|
| Hopper | Tubo PVC 110mm | 35cm | 1 |
| Launch tube | Tubo PVC 75mm | 45cm | 1 |
| Reducer | PVC 110→75mm | 1 unidad | 1 |
| Patas | Tubo PVC 40mm | 15cm | 2 |
| Base | Contrachapado | 60×40×1cm | 1 |
| Eje motor | Acero | 5mm×20mm | 1 (viene con motor) |
| Separador roda. | Tuercas M5 | 3-4mm | 4 |

---

## Tolerncias y ajustes

| Zona | Ajuste | Por qué |
|------|--------|---------|
| Tubo 110mm → Reducer | Pegado fuerte con Tangit | Estanco, no gotea |
| Reducer → Launch tube | Pegado con Tangit | Estanco |
| Motor → Eje | Pegado con epoxy o set screw | Transmisión de potencia |
| Base → Patas | Atornillado + pegamento | Solidez |
| Rodamientos → Eje | A presión o con separadores | Libre giro |

---

## Lista de compras con medidas (para llevar a tienda)

```
CORTES A PEDIR EN TIENDA (muchas tiendas cortan gratis):

1× Tubo PVC 110mm — corte a 35cm
1× Tubo PVC 75mm — corte a 45cm
```

> Lleva estas instrucciones escritas: "Corte a 35cm" y "Corte a 45cm" y se lo das al dependiente.
