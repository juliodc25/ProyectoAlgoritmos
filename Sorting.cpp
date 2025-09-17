#include "Sorting.h"

using namespace std;


void bubble_sort(int arr[],string arr1[], int n) {
    for (int i = 0; i < n-1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
                swap(arr1[j], arr1[j+1]);
            }
        }
    }
    

}

void insertion_sort(int arr[],string arr1[], int n) {
    for (int i = 1; i < n; i++) {
        int temp = arr[i];
        string temp1 = arr1[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];
            arr1[j + 1] = arr1[j];
            j--;
        }
        arr[j + 1] = temp;
        arr1[j + 1] = temp1;
    }
}

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        std::swap(arr[i], arr[min_idx]);
    }
}

void merge(int arr[], int inicio, int medio, int fin) {
    int i = inicio;
    int j = medio + 1;
    int k = inicio;
    
    int temp[6];
    
    while(i<=medio && j<=fin) {
        if(arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        }else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }
    while(i<=medio) {
        temp[k] = arr[i];
        i++;
        k++;
    }
    while(j<=fin) {
        temp[k] = arr[j];
        j++;
        k++;
    }
    for(int i = inicio; i<=fin; i++) {
        arr[i] = temp[i];
    }
}

void merge_sort(int arr[], int inicio, int fin) {
    if(inicio < fin) {
        int medio = (inicio + fin)/2;
        merge_sort(arr, inicio, medio);
        merge_sort(arr, medio + 1, fin);
        merge(arr, inicio, medio, fin);
    }
}
//metodo monticulo, formamos arboles binarios con los elementos del arreglo y vamos colocando encima el mayor elemento
void heap_sort(int arr[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i >= 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}
void heapify(int arr[], int n, int i)
{
    int largest = i; 
    int l = 2 * i + 1; 
    int r = 2 * i + 2; 

    if (l < n && arr[l] > arr[largest])
        largest = l;
    if (r < n && arr[r] > arr[largest])
        largest = r;
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}


