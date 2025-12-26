#include<stdio.h>
int main(){
    int a;
    printf("Enter a no. (greater than 1) want to check = ");
    scanf("%d", &a);
    
    for(int i = 2; i<=a/2; i++){
        if(a%i != 0){
            printf("It is a prime number.");
            break;
        } else{
            printf("It is not a prime number.");
            break;
        }
    }


    return 0;
}