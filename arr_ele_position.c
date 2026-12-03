#include <stdio.h>
int main(){
    int x[100],i,n,newe,newep,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    printf("==========\n");
    scanf("%d %d",&newe,&newep);
    for(j=n;j>=newep;j--){
        x[j]=x[j-1];
    }
    printf("==========\n");
    x[newep]=newe;
    for(i=0;i<=n;i++){
        printf("%d ",x[i]);
    }
}
