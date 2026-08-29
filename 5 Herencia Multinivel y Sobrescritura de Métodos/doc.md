# Ejercicio 5: Herencia Multinivel y Sobrescritura de Métodos

## Descripción

Se implementó una jerarquía de clases mediante `Animal`, `Mamifero` y `Perro`, con el objetivo de demostrar herencia multinivel y sobrescritura de métodos. `Mamifero` hereda de `Animal` y `Perro` hereda de `Mamifero`, permitiendo que la clase `Perro` utilice funcionalidades de los dos niveles anteriores y modifique el comportamiento de `HacerSonido()`.

## Implementación

La jerarquía se estructura de la siguiente manera:

```text
Animal
  ↓
Mamifero
  ↓
Perro
```

* `Animal` define el método virtual `HacerSonido()`.
* `Mamifero` hereda de `Animal` y agrega el método `Alimentar()`.
* `Perro` hereda de `Mamifero` y sobrescribe `HacerSonido()` utilizando `override`.

En `main()` se crean instancias de las tres clases para comprobar los métodos correspondientes a cada nivel de la jerarquía. El objeto `Perro` puede utilizar tanto `Alimentar()`, heredado de `Mamifero`, como `HacerSonido()`, definido originalmente en `Animal` y sobrescrito en `Perro`.

Cada clase tiene una responsabilidad específica dentro del ejemplo. `Animal` representa el comportamiento general que todos los animales pueden tener. `Mamifero` especializa esa clase base agregando una acción propia de ese grupo, que en este caso es `Alimentar()`. Finalmente, `Perro` representa una clase más concreta, por lo que mantiene las acciones heredadas y redefine el sonido para mostrar un comportamiento más específico.

El programa no separa las clases en archivos `.h` y `.cpp` porque el objetivo principal del ejercicio es demostrar el funcionamiento de la herencia y la sobrescritura de métodos en un ejemplo pequeño y directo.

## Justificación del diseño

Se utilizó una estructura multinivel para representar la relación de herencia solicitada por el ejercicio. `Animal` funciona como la clase más general, `Mamifero` extiende sus características y `Perro` hereda las funcionalidades acumuladas de ambos niveles.

El método `HacerSonido()` se declaró como `virtual` en `Animal` y se sobrescribe mediante `override` en `Perro`. Esta implementación adapta el concepto de sobrescritura de métodos de C# a C++, permitiendo que el comportamiento definido en la clase derivada sustituya al de la clase base.

También se mantiene el destructor de `Animal` como `virtual`, siguiendo una práctica adecuada para clases base que forman parte de una jerarquía polimórfica.

Aunque en este ejemplo no se utiliza memoria dinámica con `new` y `delete`, declarar el destructor como `virtual` evita problemas si más adelante se elimina un objeto derivado mediante un puntero de la clase base. Por eso es una decisión correcta dentro de una jerarquía donde existen métodos virtuales.

## Conceptos aplicados

El ejercicio aplica tres conceptos principales de programación orientada a objetos:

* **Herencia multinivel:** una clase hereda de otra clase derivada. En este caso, `Perro` hereda de `Mamifero`, y `Mamifero` hereda de `Animal`.
* **Reutilización de código:** `Perro` no necesita volver a implementar `Alimentar()`, porque ya lo recibe desde `Mamifero`.
* **Sobrescritura de métodos:** `Perro` proporciona su propia versión de `HacerSonido()` para reemplazar el comportamiento general definido en `Animal`.

La palabra clave `virtual` permite que un método pueda ser sobrescrito por clases derivadas. La palabra clave `override` ayuda a confirmar que realmente se está sobrescribiendo un método existente de la clase base, lo cual reduce errores de escritura o de firma del método.

## Comprobación de la herencia

El programa comprueba la herencia en los diferentes niveles:

* `Animal` utiliza su propio `HacerSonido()`.
* `Mamifero` utiliza `Alimentar()` y hereda `HacerSonido()` de `Animal`.
* `Perro` utiliza `Alimentar()` heredado de `Mamifero` y su propia versión sobrescrita de `HacerSonido()`.

Esto permite observar cómo las funcionalidades se van acumulando a medida que se desciende en la jerarquía.

## Compilación y ejecución

Para compilar el archivo se puede usar el siguiente comando dentro del directorio del ejercicio:

```bash
g++ Animal.cpp -o Animal
```

Luego se ejecuta con:

```bash
./Animal
```

La salida esperada muestra primero el comportamiento de la clase base, luego el de la clase intermedia y finalmente el de la clase derivada:

```text
Metodo de la clase base Animal
El animal hace un sonido

Metodos de la clase intermedia Mamifero
El mamifero se alimenta
El animal hace un sonido

Metodos de la clase derivada Perro
El mamifero se alimenta
El perro dice Guau guau
```

Esta salida confirma que `Mamifero` puede usar el método heredado de `Animal`, y que `Perro` puede usar el método heredado de `Mamifero` mientras ejecuta su propia versión de `HacerSonido()`.

## Cumplimiento del enunciado

| Requisito                        | Implementación                   |
| -------------------------------- | -------------------------------- |
| Clase base `Animal`              | Implementada                     |
| Método `HacerSonido()`           | Implementado como `virtual`      |
| Clase intermedia `Mamifero`      | Implementada                     |
| Herencia de `Animal`             | `Mamifero : public Animal`       |
| Método `Alimentar()`             | Implementado en `Mamifero`       |
| Clase derivada `Perro`           | Implementada                     |
| Herencia de `Mamifero`           | `Perro : public Mamifero`        |
| Sobrescritura de `HacerSonido()` | Implementada mediante `override` |
| Uso de métodos heredados         | Demostrado en `main()`           |

## Conclusión

La implementación demuestra herencia multinivel mediante la relación `Animal → Mamifero → Perro`. La clase `Perro` hereda las funcionalidades de los niveles anteriores y sobrescribe `HacerSonido()` para proporcionar su propio comportamiento.
