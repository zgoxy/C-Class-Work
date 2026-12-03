#include<stdio.h>
int fn(int a){
    if(a==0){
        return 0; 
    }
    if(a==1){
        return 1;
    }
    return fn(a-1)+fn(a-2);
}
int main(){
    int a=10,i;
    for(i=0;i<10;i++){
    printf("%d ",fn(i));
    }
}