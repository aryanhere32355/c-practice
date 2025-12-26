#include<stdio.h>
int main (){
    int a;

    printf("Enter the value to find the sum upto = ");
    scanf("%d",&a);

    int x=0;

    for(int i = 1; i<=a; i++){
        
        x += i;
    }
    printf("The sum is %d",x);


    return 0;
}