#include <stdio.h>
int main(){
    int n,i,gon,gof,peak=0,f=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d %d",&gof,&gon);
        f=f-gof+gon;
        if(f>peak){
            peak=f;
        }
    }
    printf("%d %d",peak,f);
}
