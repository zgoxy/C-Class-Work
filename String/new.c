#include <stdio.h>
int main(){
    char name[10];
    name[0]='G';
    name[1]='O';
    name[2]='X';
    name[3]='Y';
    name[4]='\0';
    char nw[100];
    printf("%s\n",name);
    scanf("%s",&nw);
    printf("%s",nw);
    fgets(nw,sizeof(nw),stdin);
    printf("%s",nw);
}