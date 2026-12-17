# Práctica de recuperación: Pila, Cola y Lista Enlazada

- **Nombre:** Emiliano Alexei Cruz Melchor
- **Número de control:** 25760823
1. **¿Qué diferencia hay entre la capacidad de cada estructura y los elementos que guardaste?**
   Tanto la pila como la cola tienen una capacidad fija de 4 elementos (`MAX 4`, índices del 0 al 3), pero se intentaron guardar 5 elementos en cada una. En cambio, la lista enlazada usa memoria dinámica (`malloc`) y no tiene un límite fijo.

2. **¿Qué ocurrió en cada una de las dos ejecuciones?**
   En la primera ejecución (2 elementos en pila y 2 en cola) todo salió correcto (`20`, `30`, `40`, `60`). En la segunda ejecución (5 elementos en arreglos de tamaño 4) ocurrió un desbordamiento (*overflow*): la pila llegó al índice inválido `4` y la cola imprimió `0` en lugar de `10` y `20` porque se sobrescribió memoria vecina.