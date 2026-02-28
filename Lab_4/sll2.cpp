#include <cstdio>

class List {
private:
    struct Node {
        int data;
        Node* next;
        Node(int val) : data(val), next(0) {}
    };
    Node* head;

    Node* getHead() { return head; }

public:
    List() : head(0) {}
    
    void insertAscending(int val) {
        Node* newNode = new Node(val);
        if (!head || head->data >= val) {
            newNode->next = head;
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next && temp->next->data < val) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void display() {
        Node* temp = head;
        while (temp) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }

    void merge(List& l1, List& l2) {
        Node* a = l1.getHead();
        Node* b = l2.getHead();
        while (a || b) {
            if (!b || (a && a->data <= b->data)) {
                insertAscending(a->data);
                a = a->next;
            } else {
                insertAscending(b->data);
                b = b->next;
            }
        }
    }
};

int main() {
    List list1, list2, list3;
    int choice, value;
    while (1) {
        printf("1. Insert List1\n2. Insert List2\n3. Merge into List3\n4. Display\n5. Exit\n");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                list1.insertAscending(value);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                list2.insertAscending(value);
                break;
            case 3:
                list3.merge(list1, list2);
                printf("Lists merged into List3.\n");
                break;
            case 4:
                printf("List1: ");
                list1.display();
                printf("List2: ");
                list2.display();
                printf("List3: ");
                list3.display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}