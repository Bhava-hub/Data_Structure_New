#include <cstdio>

const int MAX_SIZE = 100;

class MaxHeap {
    int heap[MAX_SIZE];
    int size;

public:
    MaxHeap() {
        size = 0;
    }

    void insert(int value) {
        if (size >= MAX_SIZE) {
            printf("Heap is full!\n");
            return;
        }
        heap[size] = value;
        int current = size;
        size++;

        // Heapify up
        while (current > 0 && heap[current] > heap[(current - 1) / 2]) {
            int temp = heap[current];
            heap[current] = heap[(current - 1) / 2];
            heap[(current - 1) / 2] = temp;
            current = (current - 1) / 2;
        }
        printf("Inserted %d\n", value);
    }

    void deleteMax() {
        if (size == 0) {
            printf("Heap is empty!\n");
            return;
        }

        printf("Deleted element: %d\n", heap[0]);
        heap[0] = heap[size - 1];
        size--;

        // Heapify down
        int current = 0;
        while (true) {
            int largest = current;
            int left = 2 * current + 1;
            int right = 2 * current + 2;

            if (left < size && heap[left] > heap[largest])
                largest = left;
            if (right < size && heap[right] > heap[largest])
                largest = right;

            if (largest == current)
                break;

            int temp = heap[current];
            heap[current] = heap[largest];
            heap[largest] = temp;

            current = largest;
        }
    }

    void display() {
        if (size == 0) {
            printf("Heap is empty!\n");
            return;
        }

        printf("Heap elements: ");
        for (int i = 0; i < size; i++) {
            printf("%d ", heap[i]);
        }
        printf("\n");
    }

    void search(int value) {
        for (int i = 0; i < size; i++) {
            if (heap[i] == value) {
                printf("Element %d found at position %d\n", value, i);
                return;
            }
        }
        printf("Element %d not found in the heap\n", value);
    }

    void heapify(int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && heap[left] > heap[largest])
            largest = left;
        if (right < n && heap[right] > heap[largest])
            largest = right;

        if (largest != i) {
            int temp = heap[i];
            heap[i] = heap[largest];
            heap[largest] = temp;
            heapify(n, largest);
        }
    }

    void heapSort() {
        if (size == 0) {
            printf("Heap is empty!\n");
            return;
        }

        // Make a copy of the heap to sort
        int tempHeap[MAX_SIZE];
        for (int i = 0; i < size; i++)
            tempHeap[i] = heap[i];

        int n = size;

        // Sort
        for (int i = n / 2 - 1; i >= 0; i--)
            heapify(n, i);

        for (int i = n - 1; i >= 0; i--) {
            int temp = heap[0];
            heap[0] = heap[i];
            heap[i] = temp;
            heapify(i, 0);
        }

        printf("Sorted elements: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", heap[i]);
        }
        printf("\n");

        // Restore original heap
        for (int i = 0; i < size; i++)
            heap[i] = tempHeap[i];
    }
};

int main() {
    MaxHeap h;
    int choice, value;

    while (true) {
        printf("\nMenu:\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Search\n");
        printf("5. Sort (Heap Sort)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            h.insert(value);
            break;
        case 2:
            h.deleteMax();
            break;
        case 3:
            h.display();
            break;
        case 4:
            printf("Enter value to search: ");
            scanf("%d", &value);
            h.search(value);
            break;
        case 5:
            h.heapSort();
            break;
        case 6:
            printf("Exiting...\n");
            return 0;
        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
