#include <stdio.h>
int registration(){
    printf("This is registration function");
}
int login(){
    printf("This is Login function");
}
int forgetpassword(){
    printf("This is fogetpassword function");
}
int main(){
    int n;
    scanf("%d",&n);
    switch(n){
        case 1:
        registration();
        break;
        case 2:
        forgetpassword();
        break;
        case 3:
        login();
        break;
        default:
        printf("invalid");
    }
}