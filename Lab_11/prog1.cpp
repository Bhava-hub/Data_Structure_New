//implementng hash adt 
#include<cstdio>
const int size=10;
class hash{
    
    int map[size];

    public:
    
    
    void insert(int key);
    void search(int key);
    void init();
    void deletee(int key);
    
    void display();
};

int main(){

    hash l1;
    int choice;
    int num;
    l1.init();
    do{
        printf("Enter the choice:\n1.Insert\n2.Delete\n3.Display\n4.search\n5.Exit\nchoice: ");
        scanf("%d/n",&choice);
        printf("\n");
        switch (choice){
            case 1:
            printf("Enter the number to be inserted\n");
            scanf("%d",&num);
            l1.insert(num);
            break;

            case 2:
            int del;
            printf("Enter the number to be deleted\n");
            scanf("%d",&del);
            l1.deletee(del);
            break;
            
            case 3:
            l1.display();
            break;

            case 4:
            printf("Enter the number to be searched\n");
            scanf("%d",&num);
            l1.search(num);
            break;

            case 5:
            printf("Exiting.......\n");
            break;
            
        }   

    }while(choice!=5);
}

void hash::init(){
    
        for(int i=0;i<size;i++){
            map[i]=-1;
        }
    
}

void hash::insert(int key){
    int index= key%size;
    while(map[index]!=-1){
        index=(index+1)%size;
    }
    map[index]=key;
}

void hash::search(int key){
    int index=key%size;
    int original=index;
    while(map[index]!=key){
        index=(index+1)%size;
        if(index==original||map[index]==-1){
            printf("Index not found");
            return;            
        }      

    }
    printf("Element found at index %d",index);

}

void hash::display(){
    for (int i=0; i<size;i++){
        if (map[i]!=-1){
            printf("%d : %d\n",i,map[i]);
        }else{
            printf("%d : Empty\n",i);
        }
    }
}

void hash::deletee(int key){
    int index=key%size;
    int original=index;
    int i=0;
    while(map[index]!=key){
        index=(index+1)%size;
        i++;
        if(index==original||map[index]==-1) {
            printf("Element not found\n");
            return;
        }
    }
    if(map[index]==key){
        map[index]=-1;
        printf("Element deleted successfully\n");        
    }


}

