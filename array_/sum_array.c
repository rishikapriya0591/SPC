#include <stdio.h>
int main(){
    int t[10][10],r,c,sum=0,ss=0;
scanf("%d %d",&r,&c);
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        scanf("%d",&t[i][j]);
    }
}
printf("\n============\n");
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        printf("%d ",t[i][j]);
    }
    printf("\n");
}
        sum=t[0][0]+t[1][0];
        ss=t[0][1]+t[1][1];  
printf("%d %d\n", sum,ss);
}
