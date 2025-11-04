//implementation of basic Array functions

#include<stdio.h>
#include <limits.h>

int main(){
int arr[]={10,20,30,40,50};
int min=INT_MAX;
int max=INT_MIN;
int i,j=-1,k=-1,m,n;

for (i=0;i<5;i++){
    if (min > arr[i]){
        min=arr[i];
        j=i+1;
        m=arr[i+1]
        
       
    }    
    if(max < arr[i]){
        max=arr[i];
        k=i-1;
        n=arr[i-1]   
    
    }
}
 
printf("the minimum is %d and at the index %d\n ",min,j); 
printf("the maximum is %d and at the index %d\n", max,k);
printf("the second minimum is %d and at the index %d\n ",min,j+1); 
printf("the second maximum is %d and at the index %d\n", max,k-1);
return 0;
}
