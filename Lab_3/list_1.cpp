#include <cstdio>
class list{
    private:
    int arr[5];
    int current;

    public:
    list()
    {current=0;}
    
   
    void insertatBeg(int num);
    void insertatEnd(int num);
    void insertatPos(int num,int pos);
    int delatBeg( );
    int delatEnd( );
    int delatPos(int pos);
    void display();
    void search(int num);
    void rotateArray( int k);


};

int main(){
    
    list l1;
    int choice;
    
    do{
        
        printf("Enter the choice:\n1.Insert at beg\n2.Insert at end\n3.Insrt at pos\n4.Del at Beg\n5.Del at End\n6. Del at pos\n7.Display\n8.Search\n9.Rotate\n10.Exit\n");
        scanf("%d/n",&choice);
        int num,pos;
        switch (choice){
            case 1:
            printf("Enter the number to be inserted\n");
            scanf("%d",&num);
            l1.insertatBeg(num);
            break;

            case 2:
            printf("Enter the number to be inserted\n");
            scanf("%d",&num);
            l1.insertatEnd(num);
            break;

            case 3:
            printf("Enter the number to be inserted\n");
            scanf("%d",&num);
            printf("enter the position to be inserted\n");
            scanf("%d",&pos);
            l1.insertatPos(num,pos);
            break;

            case 4:
            int del;
            del=l1.delatBeg();
            printf("The deleted element is: %d\n",del);
            break;

            case 5:
            int del1;
            del1=l1.delatEnd();
            printf("The deleted element is: %d\n",del1);
            break;

            case 6:
            int del2;
            printf("enter the position to be deleted");
            scanf("%d",&pos);
            del2=l1.delatPos(pos);
            printf("%d",del2);
            break;

            case 7:
            l1.display();
            break;

            case 8:
            printf("Enter the number to be searched\n");
            scanf("%d",&num);
            l1.search(num);
            break;
            
            case 9:
            printf("Enter number of positions to rotate: ");
            scanf("%d", &num);
            l1.rotateArray(num);
            break;
            
            break;


         }

    }while(choice!=10);
    
    return 0;
}

void list::insertatBeg(int num){
    if(current>=5){
        printf("limit exceeded\n");
        return;
    }
    int temp=current;
    printf("%d\n",current);
   
    if (temp==0){
        int neww=arr[0];
        arr[0]=num;
        arr[1]=neww;
        current++;
    }else{
        while (temp!=0){
            arr[temp]=arr[temp-1];
            temp--;
        }
        current++;
        arr[0]=num;
    }
  
  
    printf("%d",current);

}

void list::insertatEnd(int num){
    if (current>=5){
        printf("Size exceeded\n");
    }else{
        arr[current+1]=num;
        current++;
    }
    
    printf("%d\n",current);
}

void list :: insertatPos(int num, int pos){
    int temp;
    temp=arr[pos];
    arr[pos]=num;
    int link=pos+1;
    for(int i=current;i>pos;i--){
        arr[link]=arr[link-1];
    }
    current++;
    arr[pos+1]=temp;

}




 
int list::delatBeg(){
     if (current == 0) 
     {  
        printf("List is empty, nothing to delete!\n");
        return -1;  
    }
    int temp=arr[0];

   
    for (int i = 0; i < current - 1; i++) {
        arr[i] = arr[i + 1];
    }
    current--;
    printf("after deleting in beginnimg: %d\n",current);
    return temp;
    

}

int list::delatEnd(){
    int temp=arr[current];
    arr[current]=-1;
    current--;
    return temp;
}

int list::delatPos(int pos){
    int temp;
    temp=arr[pos];    
    arr[pos]=-1;
    return temp;


}






void list::display(){
    for(int i=0;i<5;i++){
        printf("%d --> ",arr[i]);
    }
}

void list::search(int num){
    
    for (int i=0;i<5;i++){
        if(num==arr[i]){
            printf("Element found at %d",i);
            break;
        }else{
            printf("Element not found :-( \n");
        }
    }
    
}



void list::rotateArray(int k) {
    if (current == 0) {
        printf("List is empty, cannot rotate!\n");
        return;
    }
    k = k % current; // Ensure k is within range
    if (k == 0) return; // No need to rotate if k is 0

    // Reverse first part
    int left = 0, right = current - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

    // Reverse first k elements
    left = 0, right = k - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

    // Reverse remaining elements
    left = k, right = current - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

    printf("Array rotated by %d positions.\n", k);
}