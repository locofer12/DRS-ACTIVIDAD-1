#include <iostream>

using namespace std;

// Clase base
class Vehiculo{
    public:
        void Arrancar(){
            cout << "El vehiculo arranca" << endl;
        };

        void Detener(){
            cout << "El vehiculo se detiene" << endl;
        };
};

// Coche hereda de la clase Vehiculo
class Coche : public Vehiculo{
    public:
        void Conducir(){
            cout << "El coche acelera" << endl;
        };
};

int main(){
    // Objeto de la clase Coche
    Coche coche;
    // Llamar a los metodos
    coche.Arrancar();
    coche.Conducir();
    coche.Detener();
    return 0;
}
