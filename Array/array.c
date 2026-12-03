#include<stdio.h>
int main(){
    int arr[100],i,n,ne,nep;
    printf("Enter Length:-");
    scanf("%d",&n);
    printf("Enter elements below:-\n");
    for(i=0;i<n;i++){
        printf("%d Element: ",i);
        scanf("%d",&arr[i]);
    }
    printf("Enter new element and new element position:-\n");
    scanf("%d %d",&ne,&nep);
    for(int j=n;j>=nep;j--){
        arr[j]=arr[j-1];
    }
    arr[nep]=ne;
    printf("Updated Assigned Elements:-\n");
    for(i=0;i<=n;i++){
        printf("For %d postion, the element is %d\n",i,arr[i]);
    }
}