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

// Clase derivada Gato
class Gato : public Animal{
    // Sobreescritura para gato usando override
    public:
        void HacerSonido() override {
            cout << "El gato dice Meow meow" << endl;
        };
};

// Clase derivada Perro
class Perro : public Animal{
    // Sobreescritura para perro usando override
    public:
        void HacerSonido() override {
            cout << "El perro dice Guau guau" << endl;
        };
};

int main(){
    // Objetos de las clases derivadas
    Gato gato;
    Perro perro;
    // Referencias tipo Animal
    Animal& animal1 = gato;
    Animal& animal2 = perro;

    // Llamada a los metodos
    animal1.HacerSonido();
    animal2.HacerSonido();

    return 0;
}