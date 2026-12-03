#include<stdio.h>
int main(){
    int r,c,i,j,temp,k,total,r1,c1,r2,c2;
    printf("Length:-\n");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    printf("Values:-\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Originial:-\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    total=r*c;
    for(k=0;k<total/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        temp=arr[r1][c1];
        arr[r1][c1]=arr[r2][c2];
        arr[r2][c2]=temp;
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}