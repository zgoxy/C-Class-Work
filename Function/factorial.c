#include<stdio.h>
int fn(int a){
    if(a==1){
        return 1;
    }
    return a*fn(a-1);
    //return a+fn(a-1);
}
int main(){
    int a=5;
    printf("5! = %d",fn(a));
    //printf("Sum = %d",fn(a));
}