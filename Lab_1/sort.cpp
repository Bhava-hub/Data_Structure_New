#include "sort.h"  
#include <cstdio>

void bubble(int *arr, int size) {
    
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
  
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printArray(arr, size);  
}

void insert(int *arr, int size) {
 
    for (int i = 1; i < size; i++) {
        int key = arr[i]; 
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];  
            j--;
        }
        arr[j + 1] = key;  
    }
    printArray(arr, size);  
}

void select(int *arr, int size) {
    
    for (int i = 0; i < size - 1; i++) {
        int min = i;  
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min]) {  
                min = j;
            }
        }
        
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
    printArray(arr, size); 
}

void printArray(int *arr, int size) {
    
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]); 
    }
    printf("\n");
}
