#include <stdio.h>
#include <string.h>
struct employer{
    char compname[50];
    char empname[50];
};
struct employee{
    char comname[50];
    char names[50];
    int id;
};
int main(){
    struct employer e1;
    strcpy(e1.compname,"Google");
    strcpy(e1.empname,"Ram");
    printf("%s\n",e1.compname);
    printf("%s\n",e1.empname);
    struct employee e2;
    strcpy(e2.comname,"Microsoft");
    strcpy(e2.names,"Shyam");
    e2.id = 101;
    printf("%s\n",e2.comname);
    printf("%s\n",e2.names);
    printf("%d",e2.id);
}
