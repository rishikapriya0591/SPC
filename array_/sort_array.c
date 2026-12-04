#include <stdio.h>
int main(){
    int i,temp,j;
   int x[]={21,34,52,57,11,64};
   int length=sizeof(x)/sizeof(x[0]);
   printf("============\n");
   for(i=0;i<length;i++){
    printf("%d ",x[i]);
   }
   for(i=0;i<length;i++){
    for(j=0;j<length;j++){//for(j=0;j>length;j++) ascending order
        if(x[i]>x[j]){
            temp=x[i];
            x[i]=x[j];
            x[j]=temp;
        }
    }
   }
   printf("\n============\n");
   for(i=0;i<length;i++){
    printf("%d ",x[i]);
   }
}
