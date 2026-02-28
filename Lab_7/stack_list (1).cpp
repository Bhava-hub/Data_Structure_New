//stack implementation using list adt
#include<cstdio>
class stack{
    struct node{
        char data;
        struct node* next;
    };
    struct node* head;
    
    public:
    stack()
    {head=NULL;}
    void push(char data);
    char pop();
    void peek();
};

int main(){
    stack l1;
    int choice;
    char value,ele;
    do{
        printf("Enter your choice:\n1.Push\n2.Pop\n3.Peek\n4.Exit");
        scanf("%d",&choice);
        printf("\n");
        switch (choice){
            case 1:
            printf("Enter the value to be inserted\n");
            scanf(" %c",&value);
            l1.push(value);
            break;

            case 2:
            ele=l1.pop();
            if (ele==-1){
                printf("Empty list");
                
            }else{
                printf("%c is the popped element\n",ele);
                
            }
            break;

            case 3:
         
            l1.peek();
            break;

        }

    }while(choice!=4);
    

}

void stack::push(char value){
    struct node* newnode=new node();
    newnode->data=value;
    if(head==NULL){
        head=newnode;
        return;
    }
    newnode->next=head;
    head=newnode;

}
char stack::pop(){
    char value;
    if(head==NULL){
        delete head;
        
        return -1;
    }
    if(head->next==NULL){
        value=head->data;
        head=NULL;
        return value;
    }
    value=head->data;
    head=head->next;
    return value;
}
void stack::peek(){
    struct node* temp=head;
    printf("TOS->");
    while(temp){
        printf("%c",temp->data);
    
        if(temp->next!=NULL){
            printf("->");
        }
        temp=temp->next;
    }
    if(head==NULL){
        printf("NULL");
    }
    printf("\n\n");
}