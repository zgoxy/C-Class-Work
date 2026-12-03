#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<time.h>

int main(){
    int x= -25;
    char a[10]="Any Class";
    char b[10];
    float c=7.3;
    char d='G';
    char e='2';
    char f='3';
    time_t t;

    strcpy(b,a);
    printf("original value %d\n",x);
    printf("The abs will be used to make it positive %d\n",abs(x));
    printf("Lenght of word is %d\n",strlen(a));
    printf("Destination word is %s\n",b);
    printf("Ceil function %.0f\n",ceil(c));
    printf("Floor function %.0f\n",floor(c));
    (isalpha(d))?printf("Alphabet\n"):printf("Not an Alphabet\n");
    (isalpha(e))?printf("Alphabet\n"):printf("Not an Alphabet\n");
    (isdigit(f))?printf("Digit\n"):printf("Not a Digit\n");
    time(&t);
    printf("Time, Date- is %s",ctime(&t));
    
    return 0;
}