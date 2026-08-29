# Ejercicio 3: Herencia Simple

## Descripción

Se implementó una estructura de herencia simple que consta de las clases `Vehiculo` y `Coche`. El objetivo es demostrar cómo una clase derivada puede reutilizar los métodos de una clase base y agregar funcionalidades propias.

## Implementación

La clase `Vehiculo` funciona como clase base y contiene los métodos:

* `Arrancar()`: representa el inicio del vehículo.
* `Detener()`: representa la detención del vehículo.

La clase `Coche` hereda públicamente de `Vehiculo` mediante:

```cpp
class Coche : public Vehiculo
```

Además, incorpora el método `Conducir()`, que representa una funcionalidad propia de la clase coche.

En `main()` se crea una instancia de `Coche` y se utilizan los métodos `Arrancar()`, `Conducir()` y `Detener()`.

## Justificación del diseño

Se utilizó `Vehiculo` como clase base porque las acciones de arrancar y detener pueden ser compartidas por diferentes tipos de vehículos. `Coche` hereda estas funcionalidades en lugar de implementarlas nuevamente y agrega `Conducir()` como comportamiento específico.

Esta estructura permite reutilizar código y extender las funcionalidades de una clase existente mediante herencia, evitando duplicación innecesaria.

## Cumplimiento del enunciado

| Requisito                        | Implementación             |
| -------------------------------- | -------------------------- |
| Clase base `Vehiculo`            | Implementada               |
| Método `Arrancar()`              | Implementado en `Vehiculo` |
| Método `Detener()`               | Implementado en `Vehiculo` |
| Clase derivada `Coche`           | Implementada               |
| Herencia de `Vehiculo`           | `Coche : public Vehiculo`  |
| Método `Conducir()`              | Implementado en `Coche`    |
| Utilización de métodos heredados | Demostrada en `main()`     |

## Conclusión

La implementación demuestra herencia simple al permitir que `Coche` reutilice los métodos que se definieron en `Vehiculo` y agregue su propio comportamiento mediante `Conducir()`. De esta manera, se cumple el objetivo de extender las funcionalidades de una clase base a una clase derivada.
