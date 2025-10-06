#include <stdio.h>

int main() {
int num , sum=0 ,d=0;
printf("enter a number:");
scanf("%d",&num);
while(num > 0){
    d = num % 10;
    sum = sum+d;
    num = num/10;
}
printf("sum of digits is:%d", sum);
}