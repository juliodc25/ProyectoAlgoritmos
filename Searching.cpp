#include "Searching.h"

int linear_search(int arr[], int n, int valor ) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == valor) {
            return i; // valor encontrado en indice i
        }
    }
    return -1; // valor no encontrado
}

int binary_search(int arr[], int n, int valor) {
    int inicio = 0;
    int fin = n - 1;

    while(inicio <= fin) {
        int medio = (inicio + fin)/2;
        if( arr[medio] == valor) {
            return medio;
        } else if(arr[medio] > valor) {
            fin = medio - 1;
        } else {
            inicio = medio + 1;
        }
    }

    return -1;
}
