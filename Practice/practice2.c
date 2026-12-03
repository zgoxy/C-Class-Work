#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=3;i++){
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    for(int i=4;i>=1;i--){
        printf("%d",i);
    }
    printf("\n");
    for(int i=5;i>=1;i--){
        printf("%d",i);
    }
}