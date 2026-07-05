# 🔧 Guía de Herramientas — TiraBolas

> Todo lo que necesitas para construir el lanzapelotas.

---

## Imprescindibles

### 🔴 Sin estas herramientas NO puedes construir el proyecto

| Herramienta | Para qué | Nota |
|-------------|----------|------|
| **Taladro eléctrico** | Hacer agujeros en madera, PVC, reducer | Cualquier taladro vale |
| **Broca para metal 8mm** | Agujero para eje motor (5mm) + agujeros guía | Juego de brocas HSS ~3€ |
| **Sierra de PVC** o sierra de mano de dientes finos | Cortar tubos 110mm, 75mm, 40mm | La sierra de mano vale, tarda más |
| **Lima plana** | Eliminar rebabas de los cortes de PVC | Lija también vale |
| **Soldador de estaño** (30-60W) | Soldar cables del motor, L298N, potenciómetros | 15-20€ en cualquier tienda |
| **Estaño** para soldar (0.8mm) | Soldadura de cables | 3€ |
| **Polímetro** digital | Verificar tensiones, continuidad, cortocircuitos | 8-12€ |
| **Metro** (3-5m) | Medir y marcar tubos | Ya tendrás |
| **Rotulador** indeleble | Marcar líneas de corte | Ya tendrás |
| **Destornilladores** (plano + phillips) | Tornillos varios | Ya tendrás |
| **Alicates** / llave inglesa | Aprieta bridas y tuercas | Ya tendrás |

---

## Opcionales pero muy recomendadas

| Herramienta | Para qué | Precio aprox. | Alternativa |
|-------------|----------|-------------|-------------|
| **Sierra de corona 40-50mm** | Agujero limpio en el reducer para el eje | 10-15€ | many small holes + lima |
| **Abrazaderas tipo "Sargento"** | Sujetar tubos mientras pega el pegamento | 5-8€ | cinta americana + peso |
| **Pegamento epoxy de 2 componentes** | Fijar motor, soporte servo | 4€ | pegamento de contacto |
| **Pinzas de depilar** | Trabajar con cables pequeños | 2€ | alicates de punta |
| **Multímetro con continuidad** | Detectar cortocircuitos | (viene con polímetro) | — |

---

## Opcional — mejora la calidad del montaje

| Herramienta | Para qué | Precio aprox. |
|-------------|----------|-------------|
| **Gramil / calibrador** | Medir diámetro del eje del motor con precisión | 8-12€ |
| **Dremel** con disco de corte | Cortar metal, ajustar piezas | 30-50€ |
| **Banda de lija** | Lijar superficies de contacto para pegar | 5€ |

---

## Lo que NO necesitas

- ❌ Impresora 3D
- ❌ CNC ni cortadora láser
- ❌ Torno ni fresadora
- ❌ Soldador de punto
- ❌ Compresor de aire
- ❌ Tiralineas ni herramientas de fontanería especiales

---

## Consejos de compra

### Soldador

**¿Cuál comprar?**
- Potencia: **60W** — suficiente para cables de 1.5mm² y soldaduras en PCBs
- Punta: fina para electrónica, pero la que viene con el soldador vale
- Ejemplo: `Soldador portátil USB 60W` o soldador clásico de estación

**No compres** soldadores de menos de 30W para electrónica — no funden bien el estaño.

### Polímetro

**¿Cuál comprar?**
- Cualquiera digital barato (~8€) vale
- Debe tener: voltaje DC, continuidad (con zumbador), resistencia
- Ejemplo: `Multímetro digital DT-830D` (~5€)

### Brocas

**Juego de brocas HSS (High Speed Steel)**:
- Incluye brocas de 1 a 10mm
- Necesitas específicamente **broca de 6mm** para hacer agujeros guía y **8mm** para el agujero final del eje
- Precio: 3-6€ en AliExpress

### Sierra de PVC

La hoja de sierra de metals de dientes finos funciona bien, pero las hojas de sierra de costo específicas para PVC cortan más limpio. **No uses la misma sierra que has usado para metal** — el PVC se raya fácil.

---

## Preparación del taller

### Espacio mínimo necesario

```
┌──────────────────────────────────────┐
│                                      │
│  [MESA DE TRABAJO]                   │
│                                      │
│  ┌──────────┐   ┌──────────┐        │
│  │ Herram.  │   │  Piezas  │        │
│  │ básicas  │   │  y tubes │        │
│  └──────────┘   └──────────┘        │
│                                      │
│  [SOLDADOR] ──── aquí              │
│                                      │
│  [TALADRO] ────── en el suelo      │
│                                      │
└──────────────────────────────────────┘
```

- **Mesa estable** con espacio para cortar tubos de 60cm
- **Enchufe cerca** para taladro, soldador
- **Buena iluminación** — ves mejor las líneas de corte
- **Ventilación** — el pegamento PVC huele mal, abre ventana

---

## Tiempo estimado

| Fase | Tiempo |
|------|--------|
| Preparar tubos y cortes | 1-2 horas |
| Montar estructura base | 1 hora |
| Montar motor + rueda | 1-2 horas |
| Montar compuerta servo | 30 min |
| Conexiones eléctricas | 1-2 horas |
| Prueba y ajuste | 1-2 horas |
| **Total** | **6-10 horas** |

Puedes hacerlo en un finde sin problema.
