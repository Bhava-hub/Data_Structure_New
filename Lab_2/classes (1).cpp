#include <cstdio>
class square{
    private:
    int len;
    public:
    square()
    {len=1;};
    void set_len(int temp);
    int get_len(){
        return len;
    }
    int get_area(){
        return len*len;
    }
};
class cube{
    private:
    int len;
    public:
    cube()
    {len=1;};
    void set_len(int temp);
    int get_len(){
        return len;
    }
    int get_volume(){
        return len*len*len;
    }
};
class rectangle{
    private:
    int len,bre;
    public:
    rectangle()
    {len=1;bre=1;};
    void set_len(int temp2);
    void set_bre(int temp1);
    int get_len(){
        return len;
    }
    int get_bre(){
        return bre;
    }

    int get_area(){
        return len*bre;
    }
};
class cuboid{
    private:
    int len,bre,hei;
    public:
    cuboid()
    {len=1;bre=1;hei=1;};
    void set_bre(int temp1);
    void set_len(int temp4);
    void set_hei(int temp3);
    int get_len(){
        return len;
    }
    int get_bre(){
        return bre;
    }
    int get_hei(){
        return hei;
    }


    int get_volume(){
        return len*bre*hei;
    }
};
int main(){
    square obj;
    cube obj1;
    rectangle obj2;
    cuboid obj3;
    int choice;
    do{
        
        
        
        printf("Enter the choice \n1.square area\n2.cube volume\n3.rectangle area\n4.cuboid volume\n5.exit ");
        scanf("%d",&choice);
        switch (choice){
            case 1:
            int temp;
            printf("Enter length of square: ");
            scanf("%d",&temp);
            obj.set_len(temp);
            printf("%d\n",obj.get_area());
            break;
            
            case 3:
            int temp1,temp2;
            printf("Enter breadth of rectangle: ");
            scanf("%d",&temp1);
            obj2.set_bre(temp1);
            printf("Enter length of rectangle: ");
            scanf("%d",&temp2);
            obj2.set_len(temp2);
            printf("%d\n",obj2.get_area());
            break;

            case 2:
            
            printf("Enter length of cube: ");
            scanf("%d",&temp);
            obj1.set_len(temp);
            printf("%d\n",obj1.get_volume());
            break;

            case 4:
            int temp3,temp4;
            printf("Enter breadth of cuboid: ");
            scanf("%d",&temp1);
            obj3.set_bre(temp1);
            printf("Enter length of cuboid: ");
            scanf("%d",&temp4);
            obj3.set_len(temp4);
            printf("Enter height of cuboid: ");
            scanf("%d",&temp3);
            obj3.set_hei(temp3);

            printf("%d\n",obj3.get_volume());
            break;








        }
    }while(choice!=5);
  
    
    
    

    

    
  

}
void square::set_len(int temp){
    len=temp;

}

void cube::set_len(int temp){
    len=temp;

}
void rectangle::set_bre(int temp1){
    bre=temp1;
}
void rectangle::set_len(int temp2){
    len=temp2;
}
void cuboid::set_len(int temp4){
    len=temp4;
}
void cuboid::set_bre(int temp1){
    bre=temp1;
}
void cuboid::set_hei(int temp3){
    hei=temp3;
}