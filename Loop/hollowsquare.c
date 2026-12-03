#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1||i==5||i==1||i==3)
            printf("* ");
            //printf("%d %d ",i,j);
            else 
            printf("  ");
        }
        printf("\n");
    }
}