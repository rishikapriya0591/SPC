#include <stdio.h>
int main(){
    int f[10][10],i,j,r,c,zero=0;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&f[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(f[i][j]==0){
                zero++;
            }
        }
    }
    if(zero>(r*c)/2){
        printf("Sparse Matrix");
        printf("\nZero Elements = %d\n",zero);
        printf("Total Elements = %d",r*c);
    }else{
        printf("Not a Sparse Matrix");
        printf("\nZero Elements = %d\n",zero);
        printf("Total Elements = %d",r*c);
    }

}
