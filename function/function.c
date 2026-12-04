#include <stdio.h>
int sum(int a,int b){
    return a+b;
}
int substract(int c,int d){
    printf("%d",c+d);
}
int multiply(){
    printf("This is forgotpassword Function");
}
int changevalue(int *x){
    *x=45;
}
int main(){
    int x=14;
    printf("%d\n",x);
    changevalue(&x);
    printf("%d\n",x);
    int n=0;
    switch(n){
        case 1:
        printf("%d",sum(34,56));
        break;
        case 2:
        substract(54,64);
        break;
        case 3:
        multiply();
        break;
        default:
        printf("Plz enter correct details");
    }
}
