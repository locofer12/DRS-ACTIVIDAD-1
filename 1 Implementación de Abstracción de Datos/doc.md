# Ejercicio 1: Implementación de Abstracción de Datos

## Descripción

Se desarrolló la clase `CuentaBancaria` utilizando programación orientada a objetos para representar una cuenta bancaria. La implementación aplica el principio de abstracción de datos, ocultando el atributo `saldo` y permitiendo su acceso especificamente mediante los métodos públicos Depositar,Retirar y ObtenerSaldo

## Implementación de la clase

En la clase `CuentaBancaria` se establece un atributo privado llamado `saldo`, inicializado en `$0`. Esta decisión evita modificaciones directas desde otras partes del programa y garantiza que todas las operaciones se realicen de manera controlada.

Se implementaron los siguientes métodos públicos, en los cuales se le define el parametro monto de tipo float

* `Depositar(float monto)`: agrega dinero a la cuenta.
* `Retirar(float monto)`: permite retirar dinero.
* `ObtenerSaldo()`: muestra el saldo actual.

## Validaciones implementadas

Con la finalidad de mantener la integridad de los datos, se incorporaron las siguientes validaciones:

* No se permiten depósitos con montos menores o iguales a cero.
* No se permiten retiros con montos menores o iguales a cero.
* No se permite retirar una cantidad superior al saldo disponible.
* Se validan las entradas del usuario mediante el uso de `stoi()` y `stof()`, evitando errores cuando se ingresan valores no numéricos.

## Justificación del diseño

El atributo `saldo` se definió como privado para aplicar el principio de abstracción y proteger como tal el estado interno del objeto. Las operaciones sobre la cuenta se realizan únicamente a través de los métodos públicos establecidos, permitiendo validar los datos antes de modificar el saldo.

Además, se hizo uso de un menú interactivo y manejo de excepciones para mejorar la experiencia del usuario y evitar que el programa finalice ante entradas inválidas.

## Cumplimiento del enunciado

| Requisito                          | Implementación         |
| ---------------------------------- | ---------------------- |
| Clase `CuentaBancaria`             | Implementada           |
| Atributo privado para el saldo     | `private: float saldo` |
| Método `Depositar(float monto)`    | Implementado           |
| Método `Retirar(float monto)`      | Implementado           |
| Método `ObtenerSaldo()`            | Implementado           |
| Validación de montos positivos     | Implementada           |
| Validación de fondos insuficientes | Implementada           |

## Conclusión

La solución desarrollada cumple los requisitos establecidos para el ejercicio, aplicando abstracción de datos y controlando el acceso al saldo mediante métodos públicos. Esto permite obtener un código más seguro, organizado y fácil de mantener.
