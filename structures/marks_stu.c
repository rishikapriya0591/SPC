#include <stdio.h>
struct student{
    int roll;
    float marks;
};
int main(){
    int n,i;
    scanf("%d",&n);
    struct student s1[n];
    for(i=0;i<n;i++){
        printf("Enter details of student %d :-",i+1);
        scanf("%d", &s1[i].roll);
        scanf("%f", &s1[i].marks);
    }
    for(i=0;i<n;i++){
     printf("Roll %d ",s1[i].roll);
     printf("Marks %.2f\n",s1[i].marks);
}
}