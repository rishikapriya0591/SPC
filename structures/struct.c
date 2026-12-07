#include <stdio.h>
#include <string.h>
struct studentrecord{
    int rollNo;
    float marks;
    char name[50];
};
int main(){
    struct studentrecord s1;
    s1.marks = 95.6;
    s1.rollNo = 591;
    strcpy(s1.name, "Rishika");
    printf("%d\n",s1.rollNo);
    printf("%f\n",s1.marks);
    printf("%s\n",s1.name);
}