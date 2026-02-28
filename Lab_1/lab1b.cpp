#include "search.h"
#include <cstdio>


int main() {
    int choice, size, key;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter element to be found");
    scanf("%d",&key);

    do {
        printf("\nMenu:\n");
        printf("1. linear search\n");
        printf("2. Binary search\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            int id;
            case 1:
                id=linear(arr, key, size);
                if (id!=0){
                    printf("element found at %d",id);

                }else{
                    printf("element not found");
                }
                
              
                break;
            case 2:
                binary(arr, key, size);
                 id=binary(arr, key, size);
                if (id!=0){
                    printf("element found at %d",id);

                }else{
                    printf("element not found");
                }
                
                break;
            case 3:
                printf("Exiting program.\n");
                break;
            
        }
    } while (choice != 3);

    return 0;
}
