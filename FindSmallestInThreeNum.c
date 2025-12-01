#include<stdio.h>

int main(){
    int a,b,c;
    printf("Enter the three number a , b, c : ");
    scanf("%d %d %d",&a,&b,&c);
    if(a<b && a<c){
        printf("A is smallest %d",a);
    }else if (b<a && b<c)
    {
        printf(" B is smallest %d",b);
    }else{
        printf("C is smallest %d",c);
    }
    return 0;
    
}