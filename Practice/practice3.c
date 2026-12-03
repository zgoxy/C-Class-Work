#include<stdio.h>
int main(){
    int n,av;
    int sum=0;
    printf("Length: ");
    scanf("%d",&n);
    int arr[n];
    
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    printf("Sum: %d\n",sum);
    av=sum/n;
    printf("Average: %d",av);
}
// #include<stdio.h>
// int main(){
//     int n=1,av=2;
//     if(n==1){
//         if(n==av){
//         printf("True");
//         }
//         else
//         printf("False");
//     }
// }