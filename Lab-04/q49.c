#include <stdio.h>
int main(){
    int a[100],n,min,c;

    printf("first enter n then enter n numbers(n<100):");
    scanf("%d\n",&n);

    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }

    for(int i=0; i<n; i++){
        min=a[i];
        for(int j=1; (i+j)<n; j++){
            if(min>a[i+j]){
                min=a[i+j];
                c=i+j;
            } 
        }
        
        a[c]=a[i];
        a[i]=min;



    }
    printf("after sorting\n");
    for(int i=0; i<n; i++){
        printf("%d\t",a[i]);
    }

    return 0;
}