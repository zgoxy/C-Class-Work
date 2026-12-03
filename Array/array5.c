#include<stdio.h>
int main(){
    int n;
    int temp,count=0;
    char v[]={'a','e','i','o','u','A','E','I','O','U'};

    printf("Enter Length:-\n");
    scanf("%d",&n);

    char arr[n];
    printf("Enter element:-\n");
    for(int i=0;i<n;i++){
        scanf(" %c",&arr[i]);
    }
    printf("Original:-\n");
    for (int i=0;i<n;i++){
        printf("%c ",arr[i]);
        
    }
    printf("\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<10;j++){
            if(arr[i]==v[j]){
                count++;
                break;
            }
        }
    }
    printf("No. of vowels:- %d",count);
    return 0;
}
