#include<stdio.h>
int main(){
     int arr[100],n,i,key,found=0;
     printf("Enter the size:");
     scanf("%d",&n);
     printf("Enter the element:");
     for(i=0;i<n;i++){
        scanf("%d",&arr[i]);

    }
    printf("Enter the position value:");
       scanf("%d",&key);
    for(i=0;i<=n;i++){
       if(arr[i]==key)
    {
        printf("The element found at index:%d",i);
        found=1;
        break;
    }

    }
    if (found==0){
        printf("The element not found:");
    }
        return 0;
}
