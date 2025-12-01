#include <stdio.h>
int main(){
    printf("Wich size of create array : ");
    int arr_size ;
    scanf("%d",&arr_size);
    int arr[arr_size],sum=0;

    for(int i=0;i<arr_size;i++){
        printf("Enter Arrays of %d  element ",i);
         scanf("%d",&arr[i]);
    }
    for(int i=0;i<arr_size;i++){
        sum +=arr[i];
    }
     printf("Arrays of element of sum is :  %d ",sum);

     return 0;
}
