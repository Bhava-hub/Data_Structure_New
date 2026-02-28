//Program to imlement tower problem using vector std;
#include<stdio.h>
#include<vector>

using namespace std;

int main(){
    int test;
    printf("Enter the number of test cases: ");
    scanf("%d",&test);
    for (int i=0;i<test;i++){
        int num;
        printf("Enter the number of towers: ");
        scanf("%d",&num);
        std::vector<int> tower(num);
        for(int i=0;i<num;i++){            
            printf("Enter the number of blocks: ");
            scanf("%d",&tower[i]);
        }
        int total=0;
        for(int i=1;i<=num;i++){
            while(tower[i]>tower[0]){
                tower[i]--;
                tower[0]++;
                total+=tower[0];
            }
        }
        printf("The maximum blocks in tower 1 is: %d\n",tower[0]);
    }
}