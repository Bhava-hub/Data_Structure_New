#include <cstdio>
#include<stdlib.h>

int armstrong(int *num);
int palindrome(int *num);
int perfect(int *num);

int main(){
    int* num=(int*)malloc(sizeof(int));
    int* ans=(int*)malloc(sizeof(int));
    int* choice=(int*)malloc(sizeof(int));
   
    
    do{
        printf("Enter the choice \n1.armstrong\n2.palindrome\n3.perfect:\n4.exit ");
        scanf("%d",choice);
        switch (*choice){
            case 1:
                printf("Enter the number : ");
                scanf("%d",num);
            
                *ans=armstrong(num);
                if(*ans==1){
                    printf("yes armstrong number\n");

                }else{
                    printf("not armstrong number\n");
                }  
                free(ans);
                break; 
            case 2:{
                 printf("Enter the number : ");
                 scanf("%d",num);

               int result= palindrome(num);
               if (result == *num){
                printf("Yes a palindrome\n");

               }else{
                printf("no not a palindrome\n");
               }
               break;
            }

            case 3:{
                 printf("Enter the number : ");
                scanf("%d",num);
                int result=perfect(num);
                if (result == *num){
                printf("Yes a perfect\n");

               }else{
                printf("no not a perfect\n");
               }
                break;
            }
        }
            
    }while((*choice!=4));

}






int armstrong(int *num){
    int* ori=(int*)malloc(sizeof(int));
    int* digit=(int*)malloc(sizeof(int));
    int* rem=(int*)malloc(sizeof(int));
    int* sum=(int*)malloc(sizeof(int));
    int* power=(int*)malloc(sizeof(int));
    int* check=(int*)malloc(sizeof(int));
   
    if (!ori || !digit || !rem || !sum || !power || !check) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    *digit=0;
    *sum=0;
    *ori=*num;
    while((*num) !=0){
        *num=(*num)/10;
        (*digit)++;
    }
    *num=*ori;
    while ((*num)!=0){
        *rem=(*num)%10;
        *power = 1;
        for(int i = 0; i < *digit; i++) {  
            *power *= *rem;  
        }   
        (*sum)+=*power;
       *num/=10;

    }
    int orii=*ori;
    int summ=*sum;
     free(rem);
    free(ori);
    
    free(power);
    free(sum);
    free(check);
    if ((orii)==(summ)){
        return 1;
    }
    return 0;
    
}



int palindrome(int *num) {
    int *ori = (int*)malloc(sizeof(int));
    int *rev = (int*)malloc(sizeof(int));
    int *rem = (int*)malloc(sizeof(int));
    int temp = *num;

    if (!ori || !rev || !rem) {
        printf("Memory allocation failed!\n");
        
    }

    *ori = *num;
    *rev = 0;

    while (temp != 0) {
        *rem = temp % 10;
        *rev = (*rev * 10) + *rem;
        temp /= 10;
    }

    
    free(ori);
   
    free(rem);

    return *rev;
}

int perfect(int *num){
    int *temp=(int *)malloc(sizeof(int));
    *temp=0;
    for (int i=1; i<(*num); i++){
        if((*num)%i==0){
            (*temp)+=i;
        }
    }
    return *temp;

}













