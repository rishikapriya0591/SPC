#include <stdio.h>
int main(){
    int x[]={1,2,3,4,8,5,6,7};
    int sum=0,avg,i;
    for(i=0;i<8;i++){
        sum=sum+x[i];
    }
    avg=sum/8;
    printf("sum = %d, average = %d",sum,avg);
}
