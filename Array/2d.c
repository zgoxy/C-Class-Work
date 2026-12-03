#include<stdio.h>
int main(){
    int n,m;
    printf("Enter dimension length: ");
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter %d,%d value: ",i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        int greatest=arr[i][0];
        for(int j=1;j<m;j++){
            if(arr[i][j]>greatest){
                greatest=arr[i][j];
            }
        }
        printf("Greatest in row %d: %d\n",i,greatest);
    }
    
    return 0;
}