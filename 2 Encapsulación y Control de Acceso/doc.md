# Ejercicio 2: Encapsulación y Control de Acceso

## Descripción

La clase `Empleado` contiene los datos básicos de un empleado, utilizando encapsulación para proteger dichos atributos y controlar la forma en que pueden ser consultados o modificados. El ejercicio solicita dos atributos privados, `nombre` y `edad`, y mecanismos de acceso que permitan validar la edad.

## Implementación

La clase contiene los atributos privados:

* `nombre`: almacena el nombre del empleado.
* `edad`: almacena la edad, inicializada por defecto en `0`.

Para controlar el acceso a estos atributos se implementaron métodos `set` y `get`:

* `setNombre()`: establece el nombre del empleado.
* `setEdad()`: modifica la edad únicamente si se encuentra entre 1 y 99.
* `getNombre()`: permite consultar el nombre.
* `getEdad()`: permite consultar la edad.

## Encapsulación

La encapsulación se aplica al declarar `nombre` y `edad` como atributos `private`. Esto impide que puedan modificarse directamente desde `main()`.

El acceso se realiza mediante métodos públicos, lo que permite controlar las modificaciones realizadas sobre los datos. En particular, `setEdad()` valida el valor antes de almacenarlo, evitando edades fuera del rango establecido.

Aunque el enunciado utiliza el concepto de propiedades de C#, en C++ se emplean métodos `set` y `get` como los mecanismos equivalentes para controlar el acceso a los atributos.

## Validación

El método `setEdad()` comprueba que la edad sea mayor que `0` y menor que `100`. Si el valor no cumple estas condiciones, se muestra un mensaje de error y el atributo conserva su valor anterior.

En `main()` se utiliza `stoi()` para convertir la edad ingresada como texto a un número entero y se utiliza manejo de excepciones para controlar posibles entradas no numéricas.

## Cumplimiento del enunciado

| Requisito                 | Implementación                          |
| ------------------------- | --------------------------------------- |
| Clase `Empleado`          | Implementada                            |
| Atributo privado `nombre` | Implementado                            |
| Atributo privado `edad`   | Implementado                            |
| Control de acceso         | Métodos `set` y `get`                   |
| Validación de edad        | Mayor que 0 y menor que 100             |
| Encapsulación             | Atributos protegidos mediante `private` |

## Conclusión

La propuesta aplica encapsulación al proteger los atributos de la clase y centralizar su acceso mediante métodos públicos. La validación implementada en `setEdad()` garantiza que únicamente se almacenen valores de edad válidos.
