#include <stdio.h>
int main(){
    int y[]={1,2,3,4,5,6};
    int l=sizeof(y)/sizeof(y[2]);
    printf("%d",l);
}
