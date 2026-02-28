//To implement a index based game
#include<cstdio>
#include <vector>
int main(){
    using namespace std;
    int test;
    printf("Enter the number of testcases: ");
    scanf("%d",&test);
    

    for(int i=0;i<test;i++){
        int count,index;
        printf("Enter the value count: ");
        scanf("%d",&count);
        printf("Enter the index count:");
        scanf("%d",&index);
        std::vector<int> game(count);
        std::vector<int> indexes(index);

        for(int i=0;i<count;i++){
            game[i]=i+1;
        }
        printf("Enter the indices to remove (0-based): ");
        for (int j = 0; j < index; j++) {
            scanf("%d", &indexes[j]);
        }
        for(int i=0;i<index;i++){
            while(indexes[i]<game.size()){
                game.erase(game.begin()+indexes[i]);
                
            }
        }
        printf("Remaining elements: ");
        for (int j = 0; j < game.size(); j++) {
            printf("%d ", game[j]);
        }
        printf("\n")     ;
        
    }
}