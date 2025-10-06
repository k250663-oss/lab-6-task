#include <stdio.h>
int main() {
   int mins , days , sum = 0 , min =0 , max = 0;
   int goal = 0;
   for(int i =0 ; i<7 ; i++){
       printf("enter daily reading minutues for today: ");
       scanf("%d",&mins);
        sum = sum+mins;
        if(mins>max){
            max = mins;
        }
        if(mins < min){
            min = mins;
        }
        if(mins>=20){
            goal = goal+1;
        }
        }
        if(sum/7<=30){
            printf("you should read more");
        }
       printf("\ntotal reading time:%d",sum);
       printf("\naverage reading time:%d",sum/7 );
       printf("\nmax reading time:%d",max );
       printf("\nmin reading time:%da",min );
       printf("\ndays goal was completed:%d",goal );
       printf("\nconsistency percentage:%d",sum/7) ;
       
}