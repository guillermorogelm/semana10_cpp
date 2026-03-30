# Ejercicios C++

## Ejercicio 1 — Promedio de 3 números
**Complejidad: O(1) — Constante**
Siempre hace las mismas operaciones sin importar los valores: suma tres números y los divide. No hay ciclos ni condiciones que crezcan.

## Ejercicio 2 — Mayor y menor de varios números
**Complejidad: O(n) — Lineal**
Recorre todos los números una sola vez comparando cada uno con el mayor y el menor actuales. A más números, más pasos, pero de forma proporcional.

## Ejercicio 3 — Mostrar todas las parejas
**Complejidad: O(n²) — Cuadrática**
Usa dos ciclos anidados: por cada número, recorre todos los demás. Si tienes 10 números, hace hasta 90 comparaciones.

## Ejercicio 4 — Dividir entre 2 repetidamente
**Complejidad: O(log n) — Logarítmica**
En cada paso el número se reduce a la mitad, por lo que llega a 1 muy rápido. Es la complejidad más eficiente de los cuatro ejercicios.

---

## Prueba — Examen Corregido

### Examen 1 — Suma, resta y multiplicación
Errores originales: `using namespace` incompleto, variables no declaradas (`a` y `b`), falta de `;` después del `cin`.

### Examen 2 — Tabla de cuadrados
Error original: `using namespace` incompleto, lo que impedía que el programa compilara aunque el resto estuviera bien escrito.
