/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <string>
using namespace std;

const int MAX = 100; 

int main() {
    string nombres[MAX];
    int cantidades[MAX];
    int n = 0; 
    int opcion;

    do {
        cout << "sistema de inventario"<<endl;
        cout << "1. Agregar producto";
        cout << "2. Mostrar inventario"<<endl;
        cout << "3. Actualizar cantidad de un producto"<<endl;
        cout << "4. Salir"<<endl;
        cout << "Elija una opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                if (n < MAX) {
                    cout << "Ingrese el nombre del producto: ";
                    cin.ignore();
                    getline(cin, nombres[n]);
                    cout << "Ingrese la cantidad: ";
                    cin >> cantidades[n];
                    n++;
                    cout << "Producto agregado correctamente"<<endl;
                } else {
                    cout << "Inventario lleno"<<endl;
                }
                break;
            }

            case 2: {
                cout << "Inventario"<<endl;
                if (n == 0) {
                    cout << "Inventario vacío"<<endl;
                } else {
                    for (int i = 0; i < n; i++) {
                        cout << i + 1 << ". " << nombres[i] 
                             << " - Cantidad: " << cantidades[i] << endl;
                    }
                }
                break;
            }

            case 3: {
                int indice;
                cout << "Ingrese el número del producto a actualizar: ";
                cin >> indice;
                if (indice >= 1 && indice <= n) {
                    cout << "Nueva cantidad para " << nombres[indice - 1] << ": ";
                    cin >> cantidades[indice - 1];
                    cout << "Cantidad actualizada"<<endl;
                } else {
                    cout << "Producto no válido"<<endl;
                }
                break;
            }

            case 4:
                cout << "Saliendo del sistema"<<endl;
                break;

            default:
                cout << "Opción no válida"<<endl;
        }
    } while (opcion != 4);

    return 0;
}