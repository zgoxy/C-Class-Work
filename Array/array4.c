#include<stdio.h>
int main(){
    int n,temp;
    printf("Enter length:-\n");
    scanf("%d",&n);
    char arr[n];
    printf("Enter elements:-\n");
    for (int i=0;i<n;i++){
        scanf(" %c",&arr[i]);
    }
    printf("Result:-\n");
        for(int i=0;i<n;i++){
            printf("%c ",arr[i]);
            }
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(arr[i]>arr[j]){
                    temp=arr[i];
                    arr[i]=arr[j];
                    arr[j]=temp;
            }
        }
    }

        

    printf("\n");
    printf("Decending Order:-\n");
    for(int i=0;i<n;i++){
        printf("%c ",arr[i]);
    }
}