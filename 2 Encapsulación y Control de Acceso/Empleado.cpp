#include <iostream>
#include <string>

using namespace std;

class Empleado {
    private:
        string nombre;
        int edad = 0;
    public:
        // Metodos set 
        void setNombre(string nombreIngresado) {
            this->nombre = nombreIngresado;
        }

        void setEdad(int edadIngresada){
            if (edadIngresada > 0  && edadIngresada < 100){
                this->edad = edadIngresada;
            }else{
                cout << endl;
                cout << "\033[33m Rango de edad no valido \033[0m" << endl;
            }
        }

        // Metodos get
        string getNombre() const{
            return nombre;
        }

        int getEdad() const{
            return edad;
        }
};

int main(){
    // Crear un objeto de la clase Empleado
    Empleado ing;
    string nombreEmpleado;
    string edadEmpleado;

    // Leer entrada de nombre
    cout << "Ingrese el nombre del empleado: ";
    getline(cin, nombreEmpleado);
    ing.setNombre(nombreEmpleado);

    cout << "Ingrese la edad del empleado: ";

    // Leer la entrada de la edad
    if (!getline(cin, edadEmpleado)) {
        cout << "Error al leer la edad" << endl;
        return 1;
    }

    try {
        // stoi convierte el string a numero entero
        ing.setEdad(stoi(edadEmpleado));
    }
    catch (...) {
        cout << endl;
        cout << "\033[33m La edad tiene que ser un numero entero \033[0m" << endl;
    }

    // Mostrar los datos del empleado
    cout << endl;
    cout << "\033[35m--------------------------------- \033[0m" << endl;
    cout << "\033[36mDatos del empleado \033[0m" << endl << endl;

    cout << "Nombre del empleado: " << ing.getNombre() << endl;

    if (ing.getEdad() != 0){
        cout << "Edad del empleado  : " << ing.getEdad() << endl;
    }else{
        cout << "\033[31mEdad del empleado invalida \033[0m" << endl;
    };
    cout << "\033[35m--------------------------------- \033[0m" << endl;

    return 0;
};