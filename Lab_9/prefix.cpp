#include <stdio.h>
#include <stdlib.h>

#define MAX_STACK_SIZE 100

typedef struct TreeNode {
    char data[10];
    struct TreeNode* left;
    struct TreeNode* right;
} TreeNode;

typedef struct {
    TreeNode* items[MAX_STACK_SIZE];
    int top;
} Stack;

void initStack(Stack* s) {
    s->top = -1;
}

int isEmpty(Stack* s) {
    return s->top == -1;
}

int isFull(Stack* s) {
    return s->top == MAX_STACK_SIZE - 1;
}

void push(Stack* s, TreeNode* item) {
    if (isFull(s)) {
        printf("Stack overflow\n");
        exit(1);
    }
    s->items[++(s->top)] = item;
}

TreeNode* pop(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack underflow\n");
        exit(1);
    }
    return s->items[(s->top)--];
}

int isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

TreeNode* createNode(char* data) {
    TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
    int i = 0;
    while (data[i] != '\0') {
        newNode->data[i] = data[i];
        i++;
    }
    newNode->data[i] = '\0';
    newNode->left = newNode->right = NULL;
    return newNode;
}

TreeNode* constructTree(char* postfix) {
    Stack stack;
    initStack(&stack);
    TreeNode *t, *t1, *t2;
    char token[10];
    int i = 0, j = 0;

    while (postfix[i] != '\0') {
        if (postfix[i] == ' ') {
            i++;
            continue;
        }

        j = 0;
        while (postfix[i] != ' ' && postfix[i] != '\0') {
            token[j++] = postfix[i++];
        }
        token[j] = '\0';

        if (!isOperator(token[0])) {
            t = createNode(token);
            push(&stack, t);
        } else {
            t = createNode(token);
            t1 = pop(&stack);
            t2 = pop(&stack);
            t->right = t1;
            t->left = t2;
            push(&stack, t);
        }
    }

    t = pop(&stack);
    return t;
}

void preorder(TreeNode* root) {
    if (root) {
        printf("%s ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(TreeNode* root) {
    if (root) {
        inorder(root->left);
        printf("%s ", root->data);
        inorder(root->right);
    }
}

void postorder(TreeNode* root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        printf("%s ", root->data);
    }
}

int main() {
    char postfix[100];
    printf("Enter postfix expression: ");
    fgets(postfix, sizeof(postfix), stdin);
    
    // Remove newline if present
    int len = 0;
    while (postfix[len] != '\0' && postfix[len] != '\n') len++;
    postfix[len] = '\0';

    TreeNode* root = constructTree(postfix);

    printf("\nPreorder traversal: ");
    preorder(root);
    
    printf("\nInorder traversal: ");
    inorder(root);
    
    printf("\nPostorder traversal: ");
    postorder(root);
    
    printf("\n");
    return 0;
}