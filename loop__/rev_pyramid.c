#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=2;j<=i;j++){
            printf(" ");
        }
        for(k=1;k<=6-i;k++){
            printf("*");
        if(k<6-i){
            printf(" ");
        }
    }
        printf("\n");
    }
}
