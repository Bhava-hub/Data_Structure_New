//Stack implementation using array
#include<cstdio>
class stack{
    char arr[5];
    int current;
    public:
    stack()
    {current=0;}
    void push(char value);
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
            if (ele=='\0'){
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
   
    int temp=current;
    if (temp==0){
        int neww=arr[0];
        arr[0]=value;
        arr[1]=neww;
        current++;
    }else{
        while (temp!=0){
            arr[temp]=arr[temp-1];
            temp--;
        }
        current++;
        arr[0]=value;
    }
    printf("%d",current);
}


char stack::pop(){
    if (current == 0) 
    {  
       return '\0';  
   }
   char temp=arr[0];

  
   for (int i = 0; i < current - 1; i++) {
       arr[i] = arr[i + 1];
   }
 
   current--;
   arr[current]='\0';
   printf("after deleting in beginnimg: %d\n",current);
   return temp;
   

}

void stack::peek(){
    printf("TOS<-");
    
    for(int i=0;i<5;i++){
        printf("%c<--",arr[i]);
    }
    
}

