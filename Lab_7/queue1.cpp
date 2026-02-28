//queue using stack
#include<cstdio>
class queue{
    int arr[5];
    int front, rear;

    public:
    queue()
    {front=-1;rear=-1;}
    void enqueue(int num);
    void dequeue();
    void peek();
    void display();
};

int main(){
    queue q;
    int choice,value;
    do{
        printf("\nMenu:\n");
        printf("1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to enqueue: ");
                scanf("%d", &value);
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.peek();
                break;

            case 4:
                q.display();
                break;

            case 5:
                printf("Exiting... Goodbye!\n");
                break;
                
            
        }

    }while(choice!=5);
}

void queue::enqueue(int value) {
    if (rear == 4) { 
        printf("Queue full\n");
        return;
    }
    if (front == -1) {       
        front = 0;
    }
    rear++;
    arr[rear] = value;
}

void queue::dequeue(){
    if (front == -1 || front > rear) {
        printf("Queue is empty! Cannot dequeue.\n");
        return;
    }
    printf("%d has been dequeued.\n", arr[front]);
    front++;
    if (front > rear) front = rear = -1; 
    


}
void queue::peek(){
    if(front==-1){
        printf("Empty\n");
    }
    printf("The top most element is : %d",arr[front]);

}

void queue::display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty!\n");
    } else {
        printf("Queue elements: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}
