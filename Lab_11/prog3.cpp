#include <cstdio>
#include <cstdlib>

const int TABLE_SIZE = 37; // Prime number for better distribution

// Node structure for linked list
struct Node {
    int key;
    Node* next;
};

class HashTable {
private:
    Node* table[TABLE_SIZE]; // Array of linked list pointers

public:
    HashTable() {
        // Initialize all buckets to NULL
        for (int i = 0; i < TABLE_SIZE; i++) {
            table[i] = NULL;
        }
    }

    ~HashTable() {
        // Clean up all allocated nodes
        for (int i = 0; i < TABLE_SIZE; i++) {
            Node* current = table[i];
            while (current != NULL) {
                Node* temp = current;
                current = current->next;
                delete temp;
            }
        }
    }

    // Simple hash function
    int hashFunction(int key) {
        return key % TABLE_SIZE;
    }

    // Insert key into hash table
    void insert(int key) {
        int index = hashFunction(key);
        
        // Create new node
        Node* newNode = new Node;
        newNode->key = key;
        newNode->next = NULL;

        // Insert at beginning of list
        if (table[index] == NULL) {
            table[index] = newNode;
        } else {
            newNode->next = table[index];
            table[index] = newNode;
        }
        
        printf("Inserted %d at index %d\n", key, index);
    }

    // Search for key in hash table
    bool search(int key) {
        int index = hashFunction(key);
        Node* current = table[index];
        
        while (current != NULL) {
            if (current->key == key) {
                return true;
            }
            current = current->next;
        }
        return false;
    }

    // Delete key from hash table
    void deleteKey(int key) {
        int index = hashFunction(key);
        Node* current = table[index];
        Node* prev = NULL;
        
        while (current != NULL) {
            if (current->key == key) {
                if (prev == NULL) {
                    // Delete first node
                    table[index] = current->next;
                } else {
                    prev->next = current->next;
                }
                delete current;
                printf("Deleted %d from index %d\n", key, index);
                return;
            }
            prev = current;
            current = current->next;
        }
        printf("%d not found for deletion\n", key);
    }

    // Display the hash table
    void display() {
        printf("\nHash Table (Separate Chaining):\n");
        for (int i = 0; i < TABLE_SIZE; i++) {
            printf("%2d: ", i);
            Node* current = table[i];
            if (current == NULL) {
                printf("Empty");
            } else {
                while (current != NULL) {
                    printf("%d -> ", current->key);
                    current = current->next;
                }
                printf("NULL");
            }
            printf("\n");
        }
    }
};

int main() {
    HashTable ht;
    int choice, key;

    do {
        printf("\nMenu:\n");
        printf("1. Insert\n2. Delete\n3. Search\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to insert: ");
                scanf("%d", &key);
                ht.insert(key);
                break;
            case 2:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                ht.deleteKey(key);
                break;
            case 3:
                printf("Enter key to search: ");
                scanf("%d", &key);
                if (ht.search(key)) {
                    printf("%d found in table\n", key);
                } else {
                    printf("%d not found in table\n", key);
                }
                break;
            case 4:
                ht.display();
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}