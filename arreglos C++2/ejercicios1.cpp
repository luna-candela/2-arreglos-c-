/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <algorithm>
using namespace std;


double encontrarMediana(int arr[], int n) {
    
    // ordenamos el arreglo
    sort(arr, arr + n);

    //si es impar
    if (n % 2 != 0) {
        return arr[n / 2];
    } 
    // si es par
    else {
        return (arr[(n - 1) / 2] + arr[n / 2]) / 2.0;
    }
}

int main() {
    int n;
    cout << "ingrese el tamaño del arreglo: ";
    cin >> n;

    int arr[n];
    cout << "ingrese los elementos del arreglo: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double mediana = encontrarMediana(arr, n);
    cout << "la mediana es: " << mediana << endl;

    return 0;
}