#include<stdio.h>
int main(){
    int i,j,k,l;
   for(i=1;i<=5;i++){
    for(j=1;j<=5-i;j++){
        printf(" ");
    }
    for(k=1;k<=i;k++){
        if(k<=i){
            printf("%d",k);
        }else{
            printf(" ");
        }
        }
        for(l=1;l<=i-1;l++){
            if(l<=i-1){
                printf("%d",l);
            }else{
                printf(" ");
            }
        }
        printf("\n");
   }
}
