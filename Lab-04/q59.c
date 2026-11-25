#include <stdio.h>
int main(){
    char arr[100];
    char c;
    int n;
    int temp=0;
    printf("first enter n then enter n char(n<100):");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        scanf(" %c",&arr[i]);
    }

    printf("\nenter char which want to serch in array:");
    scanf(" %c",&c);
    for(int i=0; i<n; i++){
        if(c==arr[i]){
            temp++;
        }
    }
    printf("occurrence of %c :%d",c,temp);

    return 0;
}