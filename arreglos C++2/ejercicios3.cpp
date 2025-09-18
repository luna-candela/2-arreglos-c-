/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;


int main ( ) {
    int filas, columnas;
    
    cout<< " ingrese el  numero de filas: ";
    cin>> filas;
    cout<< " ingrese el numero de columnas: ";
    cin>> columnas;
    
    int matriz [ 100 ] [ 100 ];
    int transpuesta [ 100 ] [ 100 ]; 
    
    cout << " ingrese los elementos de la matriz: "<<endl;
    for ( int i = 0; i < filas; i++ ){
         for (int j = 0; j < columnas; j++) {
            cin >> matriz[i][j];
    }
    
    }
     for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            transpuesta[j][i] = matriz[i][j];
        }
    }
    cout << "\nMatriz original:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
    cout << "\nMatriz transpuesta:" << endl;
    for (int i = 0; i < columnas; i++) {   // ojo: filas <-> columnas
        for (int j = 0; j < filas; j++) {
            cout << transpuesta[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}