//Binary search tree implementation
#include<cstdio>
class tree{
    struct node{
        int data;
        struct node* left;
        struct node* right;
    };

    public:
    struct node* root;
    tree()
    {root=NULL;}
    struct node* insert(int data, struct node* root);
    void inorder(struct node* root);
    void postorder(struct node* root);
    void preorder(struct node* root);
    void search(int data,struct node* root);
};

int main(){
    tree l1;
    int choice,let;
    do{
        printf("Enter your choice:\n1.Insert\n2.Inorder\n3.Preorder\n4.Postorder\n5.Search\n6.Exit");
        scanf("%d",&choice);
        printf("\n");
        switch (choice){
            case 1:
            printf("Enter the number to be inserted\n");
            scanf("%d",&let);
            l1.root=l1.insert(let,l1.root);
            break;

            case 2:
            
            l1.inorder(l1.root);
            break;

            case 3:
            l1.preorder(l1.root);
            break;

            case 4:
            l1.postorder(l1.root);
            break;

            case 5:
            int data;
            printf("Enter to be searched: ");
            scanf("%d",&data);
            l1.search(data,l1.root);
            break;

            case 6:
            printf("Exiting");
            
            break;
        }
    }while(choice!=6);

}

struct tree::node *tree::insert(int data, struct node *root){
    struct node* newnode=new node();
    newnode->data=data;
    newnode->left=NULL;
    newnode->right=NULL;
    if(root==NULL){
        return newnode;
    }

    if(data<root->data){
        root->left=insert(data,root->left);
                
    }
    if(data>root->data){
        root->right=insert(data,root->right);
    }
    return root;

}


void tree:: search(int data,struct node* root){
    if (root == NULL) {
        printf("Value %d not found in the tree.\n", data);
        return;
    }

    if (root->data == data) {
        printf("Value %d found in the tree.\n", data);
        return;
    }

    if (data < root->data) {
        search(data,root->left); // Search in the left subtree
    } else {
        search(data,root->right); // Search inthe right subtree
    }
}

void tree:: inorder(struct node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
}

void tree:: preorder(struct node* root){
    if(root==NULL){
        return;
    }
    printf("%d",root->data);
    preorder(root->left);
    preorder(root->right);
}

void tree:: postorder(struct node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d",root->data);
}