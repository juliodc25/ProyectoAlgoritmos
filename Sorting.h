#ifndef Sorting_h
#define Sorting_h

#include <iostream>
using namespace std;


void bubble_sort(int arr[],string arr1[], int n);
void insertion_sort(int arr[],string arr1[], int n);
void selection_sort(int arr[], int n);
void merge(int arr[], int inicio, int medio, int fin);
void merge_sort(int arr[], int inicio, int fin);
void heap_sort(int arr[], int n);
void heapify(int arr[], int n, int i);

#endif