#include "search.h"  
#include <cstdio>
int linear(int arr[], int key, int size){
    for(int i=0;i<size;i++){
        if(arr[i]==key){
            return i;
        }
    }
    return 0;
   
}
int binary( int arr[], int key, int size){
    int left,flag=0;
    int right=size-1;
    while(left<=right){
        int middle=(left+right)/2;
        if(arr[middle]==key){
            flag=1;
            return middle;
            break;
        }
        else if(arr[middle]<key){
            left=middle+1;
            
        }
        else{
            right=middle-1;
            
        }
    }
    if (flag=0){
        return 0;
    }
    return 1;
}