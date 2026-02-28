#include<cstdio>
#include<vector>
#include<string>
#include<unordered_map>

using namespace std;

int main(){
    int test;
    printf("Enter number of test cases: ");
    scanf("%d",&test);
    while(test--){
        
        int num;
        printf("Enter the number of strings: ");
        scanf("%d",&num);
        vector <string> store1(num);
        vector <string> store2(num);
        vector <string> store3(num);
        unordered_map <string,int> count;


        for(int i=0;i<num;i++){
            printf("Enter values for store1: ");
            char buffer[4];
            scanf("%3s",buffer);
            store1[i] = buffer;
            count[store1[i]]++;
        }

        for(int i=0;i<num;i++){
            printf("Enter values for store2: ");
            char buffer[4];
            scanf("%3s",buffer);
            store2[i] = buffer;
            count[store2[i]]++;
        }

        for(int i=0;i<num;i++){
            printf("Enter values for store3: ");
            char buffer[4];
            scanf("%3s",buffer);
            store3[i] = buffer;
            count[store3[i]]++;
        }

        int point1=0, point2=0,point3=0;
        for(int i=0;i<num;i++){
            if(count[store1[i]]==1){
                point1+=3;
            }else if(count[store1[i]]==2){
                point1+=1;
            }
        }
        for(int i=0;i<num;i++){
            if(count[store2[i]]==1){
                point2+=3;
            }else if(count[store2[i]]==2){
                point2+=1;
            }
        }
        for(int i=0;i<num;i++){
            if(count[store3[i]]==1){
                point3+=3;
            }else if(count[store3[i]]==2){
                point3+=1;
            }
        }

        printf("%d %d %d",point1,point2,point3);

    }

}