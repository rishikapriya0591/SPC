#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <time.h>
int main(){
    int x=-25;
    char myword[]="my class";
    char destination[10];
    float a=7.3;
    char mychar='A';
    char alpha='a';
    char bita='A';
    time_t mytime;
    strcpy(destination, myword);
    printf("The original value is %d\n",x);
    printf("The Abs will be used to make it positive %d\n" ,abs(x));
    printf("The length of word is %d\n",strlen(myword));
    printf("Destination word is %s\n",destination);
    printf("Ceil function %.0f\n",ceil(a));
    printf("floor function %.0f\n",floor(a));
    (isalpha(mychar))?printf("Alphabet"):printf("Not an Alphabet");
    (isupper(bita))?printf("\nUppercase"):printf("Not Uppercase\n");
    (islower(alpha))?printf("\nLowercase"):printf("Not Lowercase\n");
    time(&mytime);
    printf("\n%s",ctime(&mytime));
    return 0;
}
