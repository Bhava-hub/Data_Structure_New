#include <cstdio>
#include <cstdlib>

struct Node {
    int processID;
    int burstTime;
    Node* next;
};

class ProcessQueue {
private:
    Node* head;
    Node* tail;
    int processCount;

public:
    ProcessQueue() {
        head = tail = nullptr;
        processCount = 0;
    }

    // Insert process at end
    void insertProcess(int burstTime) {
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->burstTime = burstTime;
        newNode->processID = ++processCount;
        newNode->next = nullptr;

        if (!head) { // First node case
            head = tail = newNode;
            newNode->next = head;
        } else {
            tail->next = newNode;
            newNode->next = head;
            tail = newNode;
        }

        printf("Process P%d inserted with burst time %d.\n", newNode->processID, burstTime);
    }

    // Execute the first process for a fixed time quantum
    void executeProcess(int timeQuantum) {
        if (!head) {
            printf("No processes in the queue.\n");
            return;
        }

        Node* temp = head;
        printf("Executing Process P%d (Burst Time: %d)...\n", temp->processID, temp->burstTime);

        // Reduce burst time
        temp->burstTime -= timeQuantum;

        if (temp->burstTime <= 0) {
            printf("Process P%d completed execution.\n", temp->processID);

            // Remove process from queue
            if (head == tail) { // Only one process left
                free(head);
                head = tail = nullptr;
            } else {
                tail->next = head->next; // Remove first node
                head = head->next;
                free(temp);
            }
        } else {
            printf("Process P%d remaining time: %d.\n", temp->processID, temp->burstTime);

            // Move to the end
            tail = head;
            head = head->next;
        }
    }

    // Display the current queue
    void displayQueue() {
        if (!head) {
            printf("Queue is empty.\n");
            return;
        }

        Node* temp = head;
        printf("Current Process Queue: ");
        do {
            printf("P%d(%d) -> ", temp->processID, temp->burstTime);
            temp = temp->next;
        } while (temp != head);
        printf("(Back to start)\n");
    }
};

int main() {
    ProcessQueue pq;
    int choice, burstTime, timeQuantum;

    printf("Enter fixed time quantum: ");
    scanf("%d", &timeQuantum);

    do {
        printf("\n1. Insert Process\n2. Execute\n3. Display Queue\n4. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter burst time for process: ");
                scanf("%d", &burstTime);
                pq.insertProcess(burstTime);
                break;
            case 2:
                pq.executeProcess(timeQuantum);
                break;
            case 3:
                pq.displayQueue();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
