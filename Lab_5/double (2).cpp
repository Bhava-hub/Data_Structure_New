//To implement list ADT using Doubly linked list
#include<cstdio>
class list{
    struct node{
        int data;
        struct node* prev;
        struct node* next;
    };
    struct node* head;
    struct node* tail;
    public:
    list()
    {head=NULL;tail=NULL;}

    void insertAtbeg(int num);
    void insertAtend(int num);
    void insertAtpos(int num, int pos);
    int delAtbeg();
    int delAtpos(int pos);
    int delAtend();
    void display();
    void revDisplay();
    int search(int num);
};

int main(){
    list l1;
    int choice,num,pos;
    do{
        printf("Enter your choice:\n1.Insert at beg\n2.Insert at end\n3.Insert at pos\n4.Del at Beg\n5.Del at End\n6. Del at pos\n7.Display\n8.Search\n9.Display reverse\n10.exit\nchoice: ");
        scanf("%d/n",&choice);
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
            printf("enter the position to insert num\n");
            scanf("%d",&pos);

            l1.insertAtpos(num,pos);
            break;

            case 4:
            int del;
            del=l1.delAtbeg();
            if(del==-1){
                printf("empty list");
            }else{
                printf("The deleted element is: %d\n",del);
            }
            break;

            case 5:
            int del1;
            del1=l1.delAtend();
            printf("The deleted element is: %d\n",del1);
            break;

            case 6:
            printf("enter the position to delete\n");
            scanf("%d",&pos);
            int del2;
            del2=l1.delAtpos(pos);
            printf("The deleted element is: %d\n",del2);
            break;

            case 7:
            l1.display();
            break;

            case 8:
            
            printf("Enter the number to be searched\n");
            scanf("%d",&num);
            int value;
            value=l1.search(num);
            if(value==-1){
                printf("value not in list or list is empty\n");
            }
            break;
            
            case 9:
            l1.revDisplay();
            break;

            case 10:
            break;
           
            
          

            


        
         }

    }while(choice!=11);
    

}

void list::insertAtbeg(int num){
    struct node* newnode=new node();
    newnode->data=num;
    if(head==NULL){
        head=tail=newnode;
    }else{
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
}

void list:: insertAtend(int num){
    struct node* newnode=new node();
    newnode->data=num;
    if(head==NULL){
        head=tail=newnode;
    }else{
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;

    }
}

void list::insertAtpos(int num,int pos){
    struct node* newnode=new node();
    struct node* temp= head;
    newnode->data=num;
    if(head==NULL){
        head=tail=newnode;
    }if(pos==0){
        insertAtend(num);
    }else{
        for(int i=0;i<pos;i++){
            if(temp->next!=NULL){
                temp=temp->next;
            }else{
                printf("Out of bound\n");
                return;
            }
            
        }
        if(temp->next==NULL){
            insertAtend(num);
        }else{
            newnode->next=temp->next;
            newnode->prev=temp;
            temp->next->prev=newnode;
            temp->next=newnode;
        }
        

    }


}

int list:: delAtbeg(){
    int value;
    if(head==NULL){
        printf("List is empty");
        delete head;    
        return -1;
    }
    if(head->next==NULL){
       value=head->data;  
       return value;
    }
    struct node* temp=head;
    value=head->data;
    head=head->next;
    temp->prev=NULL;
    return value;
}

int list:: delAtend(){
    int value;
    if(head==NULL||tail==NULL){
        printf("List is empty");
        return -1;
    }
    value=tail->data;
    tail=tail->prev;
    tail->next=NULL;
    return value;
    
}

int list:: delAtpos(int pos){
    int value;
    struct node* temp=head;
    if(head==NULL||tail==NULL){
        printf("List is empty");
        return -1;
    }if(pos==0){
        value=delAtbeg();
        return value;
    }
    for(int i=1;i<pos-1;i++){
        temp=temp->next; 
        if(temp->next==NULL){
            delAtend();
        }  
    }
    value=temp->next->data;
    temp->next->prev= temp;
    temp->next=temp->next->next;
    return value;


}

void list::display(){
    struct node* temp=head;
    if(head==NULL){
        printf("The list is empty\n");
    }
    else{
        while(temp){
            printf("%d",temp->data);
            if(temp->next){
                printf("<->");
            }
            temp=temp->next;
        }
        
    }
    printf("\n\n");
}

void list::revDisplay(){
    if(tail==NULL){
        printf("List is empty\n");
        return;
    }
    struct node *temp=tail;
    while(temp){
        printf("%d",temp->data);
        temp=temp->prev;
        if(temp!=NULL){
            printf("<->");
        }
    }
    printf("\n\n");

}

int list::search(int num){
    int count=0;
    struct node* temp=head;
    if(head==NULL){
        printf("List is empty");
        return -1;
    }
    while(temp){
        if(temp->data==num){
            printf("%d found at %d\n",num,count);
            temp=temp->next;
            return 0;
            
        }
        count++;
        
    }
    return 0;
    
}