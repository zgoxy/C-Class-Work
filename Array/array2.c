#include<stdio.h>
int main(){
    int arr[100],i,n,dep;
    printf("Enter Length:- ");
    scanf("%d",&n);
    printf("Enter elements below:-\n");
    for(i=0;i<n;i++){
        printf("%d Index: ",i);
        scanf("%d",&arr[i]);
    }
    //printf("Enter new element and new element position:-\n");
    //scanf("%d %d",&ne,&nep);
    printf("Enter the element postion to delete:- ");
    scanf("%d",&dep);
    if(dep<0||dep>=n){
        printf("Invalid Index");
    }
    for(int j=dep;j<n-1;j++){
        arr[j]=arr[j+1];
    }
    n--;
    printf("Updated Elements:-\n");
    for(i=0;i<n;i++){
        //printf("%d Index, element is %d.\n",i,arr[i]);
        printf("%d ",arr[i]);
    }
}