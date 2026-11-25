#include <stdio.h>
int main(){
    int a[100],n,c=0;

    printf("first enter n then enter n numbers(n<100):");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n-1; j++){
            if(a[j+1]<a[j]){
                a[j+1]=a[j+1]+a[j];
                a[j]=a[j+1]-a[j];
                a[j+1]=a[j+1]-a[j];
            }
            else{c++;}
        }
        
        if(c==n){break;}
    }
    printf("after sorting\n");
    for(int i=0; i<n; i++){
        printf("%d\t",a[i]);
    }

    return 0;
}