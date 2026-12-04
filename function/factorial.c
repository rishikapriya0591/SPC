#include <stdio.h>
int factorialno(int x){
    if(x==1){
        return 1;
    }
    return x*factorialno(x-1);
}
int main(){
    int x=5;
    printf("%d",factorialno(x));
}
