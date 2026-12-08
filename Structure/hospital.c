#include <stdio.h>
#include<string.h>
struct Address{
    char city[100];
    char state[100];
};

struct Medical{
    char disease[100];
    int consultationCharge;
};

struct PaltientManagement{
    int id;
    char name[100];
    int age;
    struct Address address;
    struct Medical medical;
};

int main(){
    int n,cf,i;
    scanf("%d",&n);
    struct PaltientManagement pm[n];
    for(i=0;i<n;i++){
        scanf("%d %s %d %s %s %s %d",&pm[i].id,&pm[i].name,&pm[i].age,&pm[i].address.city,&pm[i].address.state,&pm[i].medical.disease,&pm[i].medical.consultationCharge);
    }
    scanf("%d",&cf);
    for(i=0;i<n;i++){
        if(cf >pm[i].medical.consultationCharge){
            printf("%d %10s %d %10s %10s %10s %d",pm[i].id,pm[i].name,pm[i].age,pm[i].address.city,pm[i].address.state,pm[i].medical.disease,pm[i].medical.consultationCharge);
        }
    }
}