#include<stdio.h>
#include<string.h>
struct sturec{
    int rn;
    float m;
    char name[50];
};
int main(){
float m=1;
    struct sturec s1;
    struct sturec s2;
    s1.m=45.67;
    s1.rn=89;
    strcpy(s1.name,"Rohit");
    printf("%d\n",s1.rn);
    printf("%.2f\n",s1.m);
    printf("%s\n",s1.name);
    s2.m=67.69;
    s2.rn=54;
    strcpy(s2.name,"Rohit");
    printf("%d\n",s2.rn);
    printf("%.2f\n",s2.m);
    printf("%s\n",s2.name);
    printf("%f",m);
}