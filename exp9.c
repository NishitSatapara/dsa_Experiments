//binary search
#include<stdio.h>
int main(){
    int size=6,mid,lb=0,ub=size-1,key=32;
    int arr[] = {32, 41, 55, 58, 69, 73};
    int found =0;
   while (lb<=ub)
   {
    mid=(lb+ub)/2;
    if(key==arr[mid]){
        printf("the key %d at the index %d",key,mid);
        found=1;  
        break;     
    } 
    else if(key>arr[mid])
          lb=mid+1;
    else
         ub=mid-1;      
   }

   if(!found)
      printf("element not exist");
     return 0;
}
   

   