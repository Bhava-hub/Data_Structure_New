//program to implement list adt a sll
#include<cstdio>
class sll{
    struct node{
        int data;
        struct node* next;
    };
    struct node* head=NULL;
    public:
    sll()
    {head=NULL;}
    void insertAtbeg(int num);
    void insertAtend(int num);
    void insertAtpos(int num,int pos);
    int delAtbeg();
    int delAtend();
    int delAtpos(int pos);
    int search(int num);
    void revDisplay(struct node* head);
    void revLink();
    void passHead();
    void display();
};

int main(){
    sll l1;
    int choice,num,pos;
    do{
        printf("Enter the choice:\n1.Insert at beg\n2.Insert at end\n3.Insrt at pos\n4.Del at Beg\n5.Del at End\n6. Del at pos\n7.Display\n8.Search\n9.Display reverse\n10.Reverse link\n11.exit\nchoice: ");
        scanf("%d/n",&choice);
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
            }else{
                printf("The deleted element is: %d\n",value);
            }
            break;
            
            case 9:
            l1.passHead();
            break;

            case 10:
            l1.revLink();
           
            break;
           
            
          

            


        
         }

    }while(choice!=11);
    

}


void sll::insertAtbeg(int num){
    struct node* newnode=new node();
    newnode->data=num;

    if(head==NULL){
        head=newnode;
        newnode->next=NULL;

    }else{
        newnode->next=head;
        head=newnode;
    }

}

void sll::insertAtend(int num){
    struct node* newnode= new node();
    newnode->data=num;
    if(head==NULL){
        head=newnode;
        newnode->next=NULL;
    }else{
        struct node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
            
        }
      
        temp->next=newnode;
    }


}

void sll::insertAtpos(int num,int pos){
    struct node* newnode= new node();
    newnode->data=num;
   
    if(head==NULL){
        head=newnode;
    }else{
        struct node* temp=head;
        for(int i=0;i<pos-1;i++){
            temp=temp->next;            
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }

}

int sll::delAtbeg(){
    int value;
    if(head==NULL){
        delete head;
        return -1;
    }
    if(head->next==NULL){
        value=head->data;
        return value;

    }
    struct node* temp=head;
    value=temp->data;
    head=head->next;
    return value;
}

int sll::delAtend(){
    int value;
    struct node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;

    }
    value=temp->next->data;
    temp->next=NULL;
    return value;
}

int sll::delAtpos(int pos){
    int value;
    struct node* temp=head;
    for(int i=0;i<pos-1;i++){
        temp=temp->next;
    }
    value=temp->next->data;
    temp->next=NULL;
    return value;

}

int sll::search(int num){
    if(head==NULL){
        printf("empty list");
        return -1;
    }
    int i=0;
    int flag=0;
    struct node* temp=head;
    while(temp->data!=num){
        temp=temp->next;
        i++;
        flag=1;
        if(temp==NULL){
            flag=0;
            return -1;
        }
    }
    
    return i;

}
void sll::passHead( ){
    revDisplay(head);
}

void sll::revDisplay(struct node* temp){
    

    if(temp==NULL){
        return;
    }
    
    
    revDisplay(temp->next);
        
    
    printf("%d",temp->data);
    if(temp!=NULL){
        printf("->");
    }


}

void sll::revLink(){
    struct node* prev = NULL;
    struct node* curr = head;
    struct node* next = NULL;

    while (curr != NULL) {
        next = curr->next;  
        curr->next = prev;  
        prev = curr;        
        curr = next;        
    }

    head = prev; 

}

void sll::display(){
    struct node* temp=head;
        while(temp){
            printf("%d  ",temp->data);
            temp=temp->next;
            if(temp!=NULL){
                printf("->");
            }
    }
}

