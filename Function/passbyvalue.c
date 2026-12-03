#include<stdio.h>
int changevalue(int *x){
    *x=50;
}
int main(){
    int x=15;
    printf("%d\n",x);
    changevalue(&x);
    printf("%d\n",x);
}