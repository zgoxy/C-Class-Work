#include <stdio.h>

int main(){
    printf("Here multiplication has higher precedence :-\n");
    int result= (10 +5*2);
    printf("Result = %d\n",result);
    printf("Assignment associativity: -\n");
    int a,b,c;
    a=b=c=20;
    printf("%d %d %d\n",a,b,c);
    
    return 0;
}