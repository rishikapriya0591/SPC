#include <stdio.h>
int main(){
int d,at;
int c=0;
float per;
scanf("%d",&d);
for(int i=1;i<=d;i++){
    scanf("%d",&at);
    if(at==1){
        c++;
    }
}
per=c*100/d;
printf("Present: %d, ",c);
printf("Attendence: %.2f%%",per);
}
