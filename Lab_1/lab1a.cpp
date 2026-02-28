#include "sort.h"
#include <cstdio>


int main() {
    int choice, size;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nMenu:\n");
        printf("1. Insertion Sort\n");
        printf("2. Bubble Sort\n");
        printf("3. Selection Sort\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                insert(arr, size);
              
                break;
            case 2:
                bubble(arr, size);
                
                break;
            case 3:
                select(arr, size);
                
                break;
            case 4:
                printf("Exiting program.\n");
                break;
            
        }
    } while (choice != 4);

    return 0;
}
