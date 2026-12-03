#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1||i==j||j==5){
            printf("* ");
        }else{
            printf("  ");  
        }
    }
    printf("\n");
    }
}
// #include <stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1;i<=6;i++){
//         for(j=1;j<=6-i;j++){
//             printf(" ");
//         }
//         for(k=1;k<=i;k++){
//             if(k==1||k==i||i==4)
//             printf("* ");
//             else
//             printf("  ");
//         }
//         printf("\n");
//     }
// }