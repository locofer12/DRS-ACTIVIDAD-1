#include <iostream>

using namespace std;

// Clase base Animal
class Animal{
    public:
        virtual void HacerSonido(){
            cout << "El animal hace un sonido" << endl;
        };

        // Destructor para liberar memoria
        virtual ~Animal() {}
};

// Clase intermedia Mamifero derivada de Animal
class Mamifero : public Animal {
    public:
        virtual void Alimentar(){
            cout << "El mamifero se alimenta" << endl;
        }
};

// Clase derivada Perro
class Perro : public Mamifero {
    public:
        void HacerSonido() override {
            cout << "El perro dice Guau guau" << endl;
        }
};

int main (){
    // Objetos
    Animal animal;
    Mamifero mamifero;
    Perro perro;

    // Comprobar metodos de clase base Animal
    cout << "\033[36m Metodo de la clase base Animal \033[0m" << endl;
    animal.HacerSonido();
    cout << endl;

    // Comprobar metodos de la clase intermedia mamifero
    cout << "\033[36m Metodos de la clase intermedia Mamifero \033[0m" << endl;
    mamifero.Alimentar();
    mamifero.HacerSonido();
    cout << endl;

    // Comprobar metodos de la clase derivada perro con sus metodos
    cout << "\033[36m Metodos de la clase derivada Perro \033[0m" << endl;
    perro.Alimentar();
    perro.HacerSonido();

    return 0;
}
