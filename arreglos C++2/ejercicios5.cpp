/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

  //===funcion para intercambiar dos valores===
 
  void intercambiar ( int &a, int &b ) {
      int temp = a;
      a = b;
      b = temp;
  }
  
  //===algoritmo de ordenamiento por seleccion===
  
  void selectionSort (int arr [ ], int n) {
     for (int i = 0; i < n - 1; i++) {
         int minIndex = i; //===posicion del minimo 
         for (int j = i + 1; j < n; j++){
             if (arr [j] < arr[minIndex]){
                 minIndex = j; //===encontramos un nuevo minimo===
             }
         }
         //===si el minimo no esta en la posicion actual, lo intercambiamos===
         if (minIndex != i){
             intercambiar (arr [i], arr[minIndex]);
         }
     } 
  } 
  int main ( ) {
      int arr[ ]= {25, 10, 15, 38, 13};
      int n = sizeof (arr) / sizeof (arr[0]);
      
      cout <<"arreglo original:";
      for ( int i = 0; i < n; i++){
          cout << arr [i] << " ";
      }
      cout <<endl;
      
      selectionSort (arr, n);
      
      cout<< " arreglo ordenado: ";
      for (int i = 0; i < n; i++){
          cout << arr [i] << " ";
      }
      cout<<endl;
      
      return 0;
  }
  
  
  
  
  
  