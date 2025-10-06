
#include <stdio.h>

int main() {
    int num , remainder ,reversed = 0;
    printf("enter a number to check for palindrome:");
    scanf("%d", &num);
    int original  = num;
    while(num>0){
remainder = num % 10; 
       reversed = reversed * 10 + remainder;
        num /= 10;
    }
if(reversed == original){
    printf("its a palindrome number");
}
else{
    printf("no");
}
}