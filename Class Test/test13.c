#include <stdio.h>

int main(){
    int totaldays,noofyears,noofweeks,noofdays;
    scanf("%d",&totaldays);
    noofyears= totaldays/365;
    noofweeks= (totaldays%365)/7;
    noofdays= (totaldays%365)%7;
    printf("%d %d %d",noofyears,noofweeks,noofdays);
    return 0;
}