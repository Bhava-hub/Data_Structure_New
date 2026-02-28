#include <cstdio>
const int SIZE = 37;  // Using uppercase for constants

class HashTable {
    int table[SIZE];   // Changed name from 'map' to 'table' for clarity
    int currentSize;   // Track number of elements

public:
    void insert(int key);
    bool search(int key);  // Now returns bool
    void init();
    bool deleteKey(int key);  // Renamed from deletee, returns bool
    void display();
    bool isFull();
};

int main() {
    HashTable ht;  // More descriptive name than l1
    int choice, num;
    ht.init();

    do {
        printf("\nHash Table Operations (Quadratic Probing)\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Search\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);  // Removed /n from format string

        switch (choice) {
            case 1:
                printf("Enter number to insert: ");
                scanf("%d", &num);
                ht.insert(num);
                break;
            case 2:
                printf("Enter number to delete: ");
                scanf("%d", &num);
                if (ht.deleteKey(num)) {
                    printf("%d deleted successfully\n", num);
                } else {
                    printf("%d not found in table\n", num);
                }
                break;
            case 3:
                ht.display();
                break;
            case 4:
                printf("Enter number to search: ");
                scanf("%d", &num);
                if (ht.search(num)) {
                    printf("%d found in table\n", num);
                } else {
                    printf("%d not found in table\n", num);
                }
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 5);

    return 0;
}

void HashTable::init() {
    for (int i = 0; i < SIZE; i++) {
        table[i] = -1;
    }
    currentSize = 0;
}

void HashTable::insert(int key) {
    if (isFull()) {
        printf("Hash table is full. Cannot insert %d\n", key);
        return;
    }

    int index = key % SIZE;
    int original = index;
    int i = 1;  // Quadratic probing starts with i=1

    while (table[index] != -1 && table[index] != -2) {  // -2 marks deleted spots
        index = (original + i * i) % SIZE;
        i++;
        
        if (i > SIZE) {  // Prevent infinite loop
            printf("Cannot insert %d (probe sequence exhausted)\n", key);
            return;
        }
    }

    table[index] = key;
    currentSize++;
    printf("Inserted %d at index %d\n", key, index);
}

bool HashTable::search(int key) {
    int index = key % SIZE;
    int original = index;
    int i = 1;

    while (table[index] != -1) {  // Stop at empty slot
        if (table[index] == key) {
            return true;
        }
        
        index = (original + i * i) % SIZE;
        i++;
        
        if (i > SIZE || index == original) {  // Full cycle completed
            break;
        }
    }

    return false;
}

bool HashTable::deleteKey(int key) {
    int index = key % SIZE;
    int original = index;
    int i = 1;

    while (table[index] != -1) {  // Stop at empty slot
        if (table[index] == key) {
            table[index] = -2;  // Mark as deleted
            currentSize--;
            return true;
        }
        
        index = (original + i * i) % SIZE;
        i++;
        
        if (i > SIZE || index == original) {
            break;
        }
    }

    return false;
}

void HashTable::display() {
    printf("\nHash Table Contents:\n");
    for (int i = 0; i < SIZE; i++) {
        if (table[i] == -1) {
            printf("%02d: Empty\n", i);
        } else if (table[i] == -2) {
            printf("%02d: Deleted\n", i);
        } else {
            printf("%02d: %d\n", i, table[i]);
        }
    }
    printf("Current size: %d/%d\n", currentSize, SIZE);
}

bool HashTable::isFull() {
    return currentSize >= SIZE;
}