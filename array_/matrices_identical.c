#include <stdio.h>
int main(){
    int f[10][10],s[10][10],i,j,r,c,flag=0;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&f[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&s[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(f[i][j] !=s[i][j]){
                flag=1;
            }
        }
    }
    if(flag==1){
        printf("Matrices are not Identical");
    }else{
        printf("Matrices are Identical");
    }
}
