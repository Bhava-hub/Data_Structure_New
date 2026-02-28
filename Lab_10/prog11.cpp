#include <cstdio>
#include <vector>

int main() {
    int test;
   // printf("Enter number of test cases: ");
    scanf("%d", &test);
    
    while (test--) {
        int num;
        //printf("\nEnter sequence length: ");
        scanf("%d", &num);
        
        std::vector<int> game(num);
        //printf("Enter sequence elements: ");
        for (int i = 0; i < num; i++) {
            scanf("%d", &game[i]);
        }

        
        std::vector<int> last(num + 2, -1);
        int duplicate_pos = 0;
        bool found_duplicate = false;
        
      
        for (int i = num - 1; i >= 0; i--) {
           
            
           
            if (game[i] <= num && last[game[i]] != -1) {
                
                duplicate_pos = i + 1;
                found_duplicate = true;
                break;
            }
            
            if (game[i] <= num) {
                last[game[i]] = i;
            }
            
        }

        //printf("\nResult: ");
        if (!found_duplicate) {
            printf("%d\n",0);
        } else {
            printf("%d\n", duplicate_pos);
        }
       
    }
    return 0;
}