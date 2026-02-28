//Program to implement tree data structure

#include<stdio.h>

class tree{
    struct node{
        char data;
        struct node* left;
        struct node* right;
    };
    public:
    struct node* head;
    tree()
    {head=NULL;}
    void insert(char let);
    void preorder(struct node* head);
    void postorder(struct node* head);
    void inorder(struct node* head);

};

int main(){
    tree l1;
    int choice;
    char let;
    do{
        printf("Enter the choice:\n1.Insert\n2.Inorder traversal\n3.Preorder traversal\n4.Postorder traversal\n5.exit\nchoice: ");
        scanf("%d/n",&choice);
        printf("\n");
        switch (choice){
            case 1:
            printf("Enter the number to be inserted\n");
            scanf(" %c",&let);
            l1.insert(let);
            break;

            case 2:
            l1.inorder(l1.head);
            break;

            case 3:
            l1.preorder(l1.head);
            break;

           

            case 4:
            l1.postorder(l1.head);
            break;

            case 5:
            printf("Exiting.....\n");
            break;
        }
    }while(choice!=5);
}

//level-order insertion
void tree::insert(char let){
    node* newnode= new node();
    struct node* temp=head;
    newnode->data=let;
    newnode->left=NULL;
    newnode->right=NULL;
    if(head==NULL){
        head=newnode;
        return;
    }
    while(temp){
        if(temp->left==NULL){
            temp->left=newnode;
            
            return;
        }
        if (temp->right==NULL){
            temp->right=newnode;
            
            return;
            
        }
        
        temp=temp->left;
    } 
}

//left-root-right traversal
void tree::inorder(struct node* head){
    if(head==NULL){
        return;
    }
    inorder(head->left);
    printf("%c",head->data);
    inorder(head->right);

}

//root-left-right traversal
void tree::preorder(struct node* head){
    if(head==NULL){
        return;
    }
    printf("%c",head->data);
    preorder(head->left);
    preorder(head->right);
    
}

//left-root-right traversal
void tree::postorder(struct node* head){
    if(head==NULL){
        return;
    }
    postorder(head->left);
    postorder(head->right);
    printf("%c",head->data);
    
}