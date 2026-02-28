#include <cstdio>

class circle{
    struct node{
        int data;
        struct node* next;
    };
   
    public:
    struct node* head;
    circle()
    {head=NULL;}
    void insertAtbeg(int num);
    void insertAtend(int num);
    void insertAtpos(int num,int pos);
    int delAtbeg();
    int delAtend();
    int delAtpos(int pos);
    void display();
    void displayReverse(struct node* current);
    void reverseDisplay();
    int search(int num);
};

int main(){
    circle l1;
    int choice,num,pos;
    do{
        printf("Enter your choice:\n1.Insert at beg\n2.Insert at end\n3.Insert at pos\n4.Del at Beg\n5.Del at End\n6. Del at pos\n7.Display\n8.Search\n9.Display reverse\n10.exit\nchoice: ");
        scanf("%d",&choice);
        printf("\n");
        switch (choice){
            case 1:
                printf("Enter the number to be inserted\n");
                scanf("%d",&num);
                l1.insertAtbeg(num);
                break;

            case 2:
                printf("Enter the number to be inserted\n");
                scanf("%d",&num);
                l1.insertAtend(num);
                break;

            case 3:
                printf("Enter the number to be inserted\n");
                scanf("%d",&num);
                printf("Enter the position to insert num\n");
                scanf("%d",&pos);
                l1.insertAtpos(num,pos);
                break;

            case 4:
                int del;
                del=l1.delAtbeg();
                if(del==-1){
                    printf("Empty list\n");
                }else{
                    printf("The deleted element is: %d\n",del);
                }
                break;

            case 5:
                int del1;
                del1=l1.delAtend();
                if(del1 != -1)
                    printf("The deleted element is: %d\n",del1);
                break;

            case 6:
                printf("Enter the position to delete\n");
                scanf("%d",&pos);
                int del2 = l1.delAtpos(pos);
                if(del2 != -1)
                    printf("The deleted element is: %d\n",del2);
                break;

            case 7:
                l1.display();
                break;

            case 8:
                printf("Enter the number to be searched\n");
                scanf("%d",&num);
                int value = l1.search(num);
                if(value == -1){
                    printf("Value not in list or list is empty\n");
                } else {
                    printf("Value found in list at position: %d\n", value);
                }
                break;

            case 9:
                l1.reverseDisplay();
                break;

            case 10:
                break;        
         }
    } while(choice != 10);
}

void circle::insertAtpos(int num, int pos){
    struct node* newnode = new node();
    newnode->data = num;
    
    if (head == NULL || pos == 1) {
        insertAtbeg(num);
        return;
    }
    struct node* temp = head;
    for (int i = 1; i < pos - 1 && temp->next != head; i++) {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}

int circle::delAtpos(int pos){
    if (head == NULL) {
        printf("List is empty\n");
        return -1;
    }
    if (pos == 1) {
        return delAtbeg();
    }
    struct node* temp = head;
    struct node* prev = NULL;
    for (int i = 1; i < pos && temp->next != head; i++) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == head) return -1; 
    prev->next = temp->next;
    int value = temp->data;
    delete temp;
    return value;
}

void circle::displayReverse(struct node* current){
    if (current->next != head)
        displayReverse(current->next);
    printf("%d ", current->data);
}

void circle::reverseDisplay(){
    if (head == NULL) {
        printf("The list is empty\n");
        return;
    }
    displayReverse(head);
    printf("\n");
}

int circle::search(int num){
    if (head == NULL) return -1;
    struct node* temp = head;
    int pos = 1;
    do {
        if (temp->data == num) return pos;
        temp = temp->next;
        pos++;
    } while (temp != head);
    return -1;
}
