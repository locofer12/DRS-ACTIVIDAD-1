#include <iostream>
#include <string>

using namespace std;

class CuentaBancaria {

    // Atributo privado
    private:
        // Inicializar el saldo en $0
        float saldo = 0;

    public:

        void Depositar(float monto) {

            // Validar que el monto sea positivo
            if (monto <= 0) {
                cout << endl;
                cout << "\033[31m El monto debe ser mayor a 0 \033[0m" << endl;
                return;
            }
            saldo += monto;
            // Imprimir en pantalla el nuevo saldo
            cout << "El monto depositado es: \033[32m" << monto << "\033[0m" << endl;
            cout << endl;
        };

        void Retirar(float monto) {

            // Validar que el monto sea positivo
            if (monto <= 0) {
                cout << "\033[31m El monto a retirar debe ser mayor a 0 \033[0m\n" << endl;
                return; 
            }

            // Validar que monto no exceda el saldo
            if (monto > saldo) {
                cout << "\033[31m No tienes saldo suficiente para retirar $" << monto << "\033[0m" << endl;
                return; 
            }

            // Si pasa ambas validaciones, se realiza el retiro con éxito
            saldo -= monto;
            cout << "El monto retirado es: \033[32m" << monto << "\033[0m" << endl;
        }

        void ObtenerSaldo() {
            // Validar que el saldo sea positivo
            if (saldo >= 0) {
            // Imprimir en pantalla el saldo
                cout << "El saldo actual es: \033[32m" << saldo << "\033[0m" << endl;
                cout << endl;                
                return; 
            }
        }
};

int main() {
    bool estadoPrincipal = true;

    // Crear objeto de la clase CuentaBancaria
    CuentaBancaria cb;

    while (estadoPrincipal) {
        int entrada = 0;
        string entrada_str;
        cout << "\033[35m ------------------------------------------ \033[0m" << endl;
        cout << "\033[36m Cuenta bancaria \033[0m" << endl;
        cout << "\033[36m Seleccione una opcion: \033[0m " << endl;
        cout <<"1. Depositar dinero"<< endl;
        cout <<"2. Retirar dinero"<< endl;
        cout <<"3. Obtener saldo"<< endl;
        cout <<"4. Salir"<< endl;
        cout << "\033[35m ------------------------------------------ \033[0m" << endl;

        cout << ">_ ";

        // Leer la entrada
        if (!getline(cin, entrada_str)) {
            cout << "Error al leer la opción" << endl;
            continue;
        }

        try {
            // stoi convierte el string a entero (int) y maneja errores automáticamente
            entrada = stoi(entrada_str);

            if (entrada >= 1 && entrada <= 4) {
                // entrada es válida y está en el rango
                cout << " " << endl;

                // Ejecutar la función correspondiente
                switch (entrada) {
                    case 1: {
                        // Variable introducida por el usuario
                        string montoADepositar;
                        float monto;

                        // Mensaje de bienvenida
                        cout <<"Opcion elegida: \033[36m Depositar dinero \033[0m"<< endl;

                        // Depositar
                        cout << "¿Cuanto dinero desea depositar?" << endl;

                        cout << ">_ ";

                        // Leer la entrada
                        if (!getline(cin, montoADepositar)) {
                            cout << "Error al leer la opción" << endl;
                            continue;
                        }

                        try {
                            // stoi convierte el string a numero y maneja errores automáticamente
                            monto = stof(montoADepositar);

                            // Llamar al metodo
                            cb.Depositar(monto);
                        
                            break;
                        }
                        catch(...) {
                            cout << " \033[33m Por favor, introduzca un número valido. \033[0m\n" << endl;
                            break;
                        };
                    };
                    case 2:{
                        // Variable introducida por el usuario
                        string montoARetirar;
                        float monto;

                        // Mensaje de bienvenida
                        cout <<"Opcion elegida: \033[36m Retirar dinero \033[0m"<< endl;

                        // Depositar
                        cout << "¿Cuanto dinero desea retirar?" << endl;

                        cout << ">_ ";

                        // Leer la entrada
                        if (!getline(cin, montoARetirar)) {
                            cout << "Error al leer la opción" << endl;
                            continue;
                        }

                        try {
                            // stof convierte el string a float y maneja errores automáticamente
                            monto = stof(montoARetirar);

                            // Llamar al metodo
                            cb.Retirar(monto);
                        
                            break;
                        }
                        catch(...) {
                            cout << " \033[33m Por favor, introduzca un número valido. \033[0m\n" << endl;
                            break;
                        };
                    }
                    case 3:
                        // Mensaje de bienvenida
                        cout <<"Opcion elegida: \033[36m Obtener saldo \033[0m"<< endl;
                        
                        // Llamar al metodo
                        cb.ObtenerSaldo();
                        break;
                    case 4:
                        estadoPrincipal = false;
                        break;
                };
            }else{
                cout << "\033[33m Opción fuera de rango (1-4) \033[0m\n" << endl;
            };
        }
        catch(...){
            cout << " \033[33m Por favor, introduzca un número válido. \033[0m\n" << endl;
        };
    };

    return 0;
}