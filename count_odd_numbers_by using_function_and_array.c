#include<stdio.h>
int countodd(int arr[],int n);
int main()

{
    int ans;
    int arr[]={1,2,3,4,5};
     ans=countodd(arr,4);
    printf("%d",ans);
    return 0;

  
}
int countodd(int arr[],int n){
    int count=0;
    for (int i=0;i<=n;i++){
        if(arr[i]%2!=0){
            count++;
        }
    }
    return count;
}