# Ejercicio 4: Polimorfismo

## Descripción

En el código se presenta la clase base `Animal` y dos clases derivadas, `Gato` y `Perro`. El objetivo es que cada clase derivada proporcione una implementación diferente del método `HacerSonido()`, utilizando una referencia de tipo `Animal` para demostrar el comportamiento polimórfico.

De forma sencilla, el polimorfismo permite usar una misma instrucción para objetos diferentes y obtener respuestas diferentes. En este caso, a todos se les pide hacer la misma acción, `HacerSonido()`, pero cada animal responde de acuerdo con su tipo.

Por ejemplo, aunque `Gato` y `Perro` son tratados como `Animal`, el programa reconoce en tiempo de ejecución cuál es el objeto real y ejecuta el sonido correspondiente.

## Implementación

La clase `Animal` define el método `HacerSonido()` como `virtual`, permitiendo que las clases derivadas puedan sobrescribirlo y que la implementación correspondiente se determine durante la ejecución.

Las clases `Gato` y `Perro` sobrescriben el método utilizando la palabra reservada `override`:

* `Gato::HacerSonido()` muestra el sonido del gato.
* `Perro::HacerSonido()` muestra el sonido del perro.

En `main()` se crean objetos de ambas clases y se utilizan referencias de tipo `Animal`:

```cpp
Animal& animal1 = gato;
Animal& animal2 = perro;
```

Ambas referencias ejecutan `HacerSonido()`, produciendo un comportamiento diferente según el objeto al que hacen referencia.

La parte importante es que las variables `animal1` y `animal2` son referencias de tipo `Animal`, pero apuntan a objetos concretos diferentes. `animal1` se refiere a un `Gato`, mientras que `animal2` se refiere a un `Perro`. Por eso, aunque se llama el mismo método en ambas referencias, el resultado no es igual.

## Explicación para entenderlo mejor

Una forma simple de verlo es imaginar que existe una orden general: "haz un sonido". Si se le da esa orden a un gato, el gato maulla. Si se le da a un perro, el perro ladra. La orden es la misma, pero la respuesta depende del animal que la recibe.

En programación, `Animal` representa esa idea general. No importa si el objeto específico es un `Gato` o un `Perro`; ambos pueden ser tratados como animales porque heredan de la clase `Animal`.

Para alguien con una visión más técnica, este ejemplo usa polimorfismo dinámico. La función `HacerSonido()` está declarada como `virtual` en la clase base, por lo que C++ decide en tiempo de ejecución qué versión del método debe llamar. Esto evita que se ejecute siempre la función de `Animal` y permite que se use la implementación sobrescrita en `Gato` o `Perro`.

## Justificación del diseño

En C++, el método de la clase base se declara `virtual` para habilitar el despacho dinámico, mientras que `override` permite indicar explícitamente que el método de la clase derivada está sobrescribiendo un método de la clase base.

Se utilizaron referencias de tipo `Animal` para mantener la misma idea solicitada por el enunciado: acceder a objetos de `Gato` y `Perro` mediante una referencia de su clase base y obtener una implementación diferente de `HacerSonido()` en cada caso.

También se definió el destructor de `Animal` como `virtual`. Aunque el ejercicio no lo exige, esta decisión sigue una buena práctica de C++ para una clase base utilizada mediante polimorfismo, permitiendo una destrucción adecuada de objetos derivados cuando se trabaja con punteros a la clase base.

## Conceptos aplicados

El ejercicio utiliza los siguientes conceptos de programación orientada a objetos:

* **Clase base:** `Animal` contiene el comportamiento general.
* **Clases derivadas:** `Gato` y `Perro` heredan de `Animal`.
* **Método virtual:** `HacerSonido()` se marca como `virtual` para permitir polimorfismo.
* **Sobrescritura:** cada clase derivada redefine `HacerSonido()` con su propio comportamiento.
* **Referencia a clase base:** las referencias `Animal&` permiten tratar objetos derivados como si fueran objetos de la clase base.

Esto permite escribir código más flexible, porque se puede trabajar con una categoría general (`Animal`) sin perder el comportamiento específico de cada objeto (`Gato` o `Perro`).

## Compilación y ejecución

Para compilar el archivo se puede usar el siguiente comando dentro del directorio del ejercicio:

```bash
g++ Animal.cpp -o Animal
```

Luego se ejecuta con:

```bash
./Animal
```

La salida esperada es:

```text
El gato dice Meow meow
El perro dice Guau guau
```

Esta salida confirma que el programa no ejecuta el sonido genérico de `Animal`, sino el sonido específico de cada clase derivada.

## Cumplimiento del enunciado

| Requisito                    | Implementación                                    |
| ---------------------------- | ------------------------------------------------- |
| Clase base `Animal`          | Implementada                                      |
| Método `HacerSonido()`       | Implementado como `virtual`                       |
| Clase `Perro`                | Implementada                                      |
| Clase `Gato`                 | Implementada                                      |
| Sobrescritura del método     | `override` en ambas clases                        |
| Referencia de tipo `Animal`  | `Animal& animal1` y `Animal& animal2`             |
| Demostración de polimorfismo | Cada referencia ejecuta el sonido correspondiente |

## Conclusión

La implementación demuestra polimorfismo en C++ mediante un método virtual sobrescrito por las clases derivadas. El uso de referencias de tipo `Animal` permite que una misma operación produzca comportamientos diferentes dependiendo del objeto concreto.

En términos simples, el programa demuestra que varios objetos pueden compartir una misma acción, pero responder de manera distinta. En términos técnicos, demuestra despacho dinámico mediante una función virtual y sobrescritura con `override`.
