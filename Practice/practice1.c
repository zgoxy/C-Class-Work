#include<stdio.h>
int main(){
    int a=8;
    int *b=&a;
    int c=34.88;
     int *d=&c;
   
   // printf("The address value is %u\n",&a);
    printf("The address value is %u\n",b);
    //printf("The address value is %u\n",&c);
    //printf("The address value is %u\n",d);
    //b++;
    //d++;
    // printf("The address value is %u\n",&a);
    // printf("The address value is %u\n",b);
    // printf("The address value is %u\n",&c);
    // printf("The address value is %u\n",d);
    //d--;
    printf("The address value is %u\n",d);
    printf("The address value is %u\n",d-b);


}
