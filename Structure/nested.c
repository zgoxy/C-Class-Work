#include<stdio.h>
#include<string.h>
struct Address{
    char city[100];
    char state[100];
};
struct Dob{
    int d;
    int m;
    int y;
};
struct studinfo{
    int id;
    struct Address a;
    char name[100];
    int rn;
    struct Dob dob;
};
int main(){
    struct studinfo s;
    s.id=67;
    strcpy(s.a.city,"Rajpura");
    strcpy(s.a.state,"Punjab");
    strcpy(s.name,"Goxy");
    s.rn=67;
    s.dob.d=2;
    s.dob.m=10;
    s.dob.y=8002;
    printf("%d\n%s\n%s\n%s\n%d\n%d\n%d\n%d",s.id,s.a.city,s.a.state,s.name,s.rn,s.dob.d,s.dob.m,s.dob.y);
}