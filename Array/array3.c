#include<stdio.h>
int main(){
    int arr[   ]={66,54,62,72,88};
    int temp;
    int length = sizeof(arr)/sizeof(arr[0]);
    for (int i=0;i<length;i++){
        printf("%d ",arr[i]);
        for(int j=0;j<length;j++){
            if(arr[i]<arr[j]){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        
    }
    printf("\n");
    
    for(int i=0;i<length;i++){
        printf("%d ",arr[i]);
    }
}