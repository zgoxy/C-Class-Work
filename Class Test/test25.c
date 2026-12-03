#include <stdio.h>
int main(){
    int sum = 0;
    int myarray[] = {34,1,2,4,5,733,23,67,45,45,26};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    int min = myarray[0];
    for(int i=0;i<length;i++){
        if(min >myarray[i]){
            min = myarray[i];
        }
    }
    printf("%d",min);
}