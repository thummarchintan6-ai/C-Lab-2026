#include<stdio.h>

int max(int arr[], int n);

int main(){
    int arr[100], n;
    printf("how many number you want enter :");
    scanf("%d",&n);
    printf("enter numbers\n");
    for(int i=0; i<n; i++){
        
        scanf("%d",&arr[i]);
    }
    printf("max number is %d", max (arr,n) );
  
}

int max(int arr[],int n){
    if(n==2){
        if(arr[0]>arr[1]) return arr[0];
        else return arr[1];
    }
    else{
        if(arr[n-1] > max(arr ,n-1)) return arr[n-1];
        else return max(arr,n-1);
    }    

    

}