#include <stdio.h>

int main() {
int num , even=0 , odd=0 ,i ;
for(i = 0 ; i<=10 ; i++){
    printf("\nenter number:");
    scanf("%d",&num);
    if (num %2 == 0){
        even = even + 1;
    }
    else{
        odd = odd + 1;
    }}
    printf("there are %d even numbers", even);
     printf("there are %d odd numbers", odd);
    
}