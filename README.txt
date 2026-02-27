TABLA COMPARATIVA DE RENDIMIENTO
-------------------------------------------------------------
Estructura            Tiempo prom (ms)   Memoria   Complejidad
-------------------------------------------------------------
Lista secuencial       0.183           Baja       O(n)
Vector ordenado        0.001           Media      O(log n)
-------------------------------------------------------------


Análisis:
se implementaron dos estructuras de datos distintas para realizar búsquedas sobre un conjunto de 10,000,000 de números enteros
La lista secuencial realiza la búsqueda recorriendo elemento por elemento hasta encontrar el valor buscado o llegar al final del conjunto de datos
Esta estructura presenta un bajo consumo de memoria, ya que únicamente almacena los datos sin estructuras adicionales.

El vector ordenado permite realizar búsquedas utilizando el algoritmo de búsqueda binaria. Este método divide el conjunto de datos en mitades sucesivas, reduciendo significativamente el número de comparaciones necesarias. Su complejidad temporal es O(log n), lo que representa una mejora considerable frente a la búsqueda secuencial
El consumo de memoria es ligeramente mayor debido al almacenamiento de una copia ordenada de los datos.


Conclusión:
Ambas estructuras, se concluye que el vector ordenado con búsqueda binaria fue la estructura más eficiente para realizar búsquedas sobre grandes volúmenes de datos.
la lista secuencial utiliza menos memoria, su tiempo de ejecución aumenta de forma lineal conforme crece la cantidad de datos, lo que la hace poco eficiente en este contexto. En cambio, el vector ordenado ofrece tiempos de búsqueda mucho menores gracias a su complejidad O(log n), convirtiéndolo en la mejor opción para este tipo de problema.