#include <stdio.h>
int main(){
    //atm pin and all valid question
    int pin;
    float amount,balance;
    scanf("%d %f %f",&pin,&balance,&amount);
    if(pin!=1234){
        printf("Invalid Pin");
    }else if((int)amount%500!=0){
        printf("Invalid Amount");
    }else if(amount>20000){
        printf("Daily limits Exceeded");
    }else if(amount>balance){
        printf("Insufficient Balance");
    }else{
        printf("Withdrawal Successful");
    }
}
