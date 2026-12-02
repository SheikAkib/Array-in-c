#include<stdio.h>
int main(){
     int arr[]={34,56,20,45,76,20,34,20};
     int i,key,count=0;
     printf("Enter the count number:");
     scanf("%d",&key);
     for(i=0;i<8;i++){
        if(arr[i]==key){
                count++;
        }

     }
     printf("Enter the count %d element:",count);
     return 0;
}
