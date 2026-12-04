#include <stdio.h>
int main(){
   int x[100],i,n,delp,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    printf("==========\n");
    scanf("%d",&delp);
    for(j=delp;j<n;j++){
        x[j]=x[j+1];
    }
    n--;
    printf("==========\n");
    for(i=0;i<n;i++){
        printf("%d ",x[i]);
    } 
}
