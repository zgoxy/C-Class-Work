#include<stdio.h>
#include<string.h>
struct sturec{
    int rn;
    float m;
    char name[50];
};
int main(){
    struct sturec s1;
    s1.m=45.67;
    s1.rn=89;
    strcpy(s1.name,"Rohit");
    printf("%d\n",s1.rn);
    printf("%.2f\n",s1.m);
    printf("%s\n",s1.name);
}