//archivo main
#include <iostream>
#include <ctime>//libreria para medir el tiempo de ejecucion
#include "Searching.h"
#include "Sorting.h"
#include <string>

using namespace std;

void mostrarArregloString(string arr[], int n);
void mostrarArreglo(int arr[],int n);

int main() {
    int a[] = {20,18,19,24,22,17};
    int n = sizeof(a) / sizeof(a[0]);
    string estudiante[]= {"Jorge","Andres","Carlos","Maria","Jose","Luis"};
    int notas[] = {11,15,14,18,12,10};
    int promedio[]= {14,11,17,15,13,16};
    double t0,t1,t2,t3;
    
    cout<<"El estudiante mas joven tiene 17 años y se llama: "<<endl,
    t0=clock();
    cout<<estudiante[linear_search(a,n,17)]<<endl; 
    t1=clock();
    
    double time=(t1-t0)/CLOCKS_PER_SEC;//mide el tiempo de ejecucion en segundos
    cout<<"Tiempo de ejecucion con metodo burbuja adaptado : "<<time<<endl;

    bubble_sort(a,estudiante, n);//ordena sus edades con sus respectivos nombres usando el metodo burbuja
    cout<<"Estudiantes ordenados por edad: "<<endl;
    mostrarArregloString(estudiante,n);
    selection_sort(notas, n);//ordena sus notas usando el metodo selection
    cout<<"La minima nota aprobatoria es 12 y la obtuvo: "<<endl;
    t2=clock();
    cout<<estudiante[binary_search(notas,n,12)]<<endl;//busca la posicion de la nota 12 en el arreglo ya ordenado notas[]
    t3=clock();
    double time1=(t3-t2)/CLOCKS_PER_SEC;//mide el tiempo de ejecucion en segundos
    cout<<"Tiempo de ejecucion con metodo selection : "<<time1<<endl;
    heap_sort(promedio,n);
    cout<<"Arreglo de promedios ordenados con heapsort: "<<endl;
    mostrarArreglo(promedio,n);


   

    return 0;
}
void mostrarArreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void mostrarArregloString(string arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void swap(int& a,int&b){
    int temp=a;
    a=b;
    b=temp;
}