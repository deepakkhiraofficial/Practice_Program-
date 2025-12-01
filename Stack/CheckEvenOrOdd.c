#include<stdio.h>
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    if (n % 2 == 0){
        printf("Even %d",n);
    }else
    {
        printf("Odd %d",n);
    }
    return 0;
}