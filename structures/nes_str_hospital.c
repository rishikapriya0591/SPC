#include <stdio.h>
#include <string.h>
struct address{
    char city[100];
    char state[100];
};
struct medical{
    char disease[100];
    int fees;
};
struct patientinfo{
    int id;
    char name[100];
    int age;
    struct address addr;
    struct medical med;
};
int main(){
    int n,i,cf;
    scanf("%d",&n);
    struct patientinfo pm[n];
    for(i=0;i<n;i++){
        scanf("%d %s %d %s %s %s %d", &pm[i].id, pm[i].name, &pm[i].age, pm[i].addr.city, pm[i].addr.state, pm[i].med.disease, &pm[i].med.fees);

        }
        scanf("%d",&cf);
        for(i=0;i<n;i++){
            if(cf>pm[i].med.fees){
                printf("%d %s %d %s %s %s %d", pm[i].id, pm[i].name, pm[i].age, pm[i].addr.city, pm[i].addr.state, pm[i].med.disease, pm[i].med.fees);
            }
    }
}
    