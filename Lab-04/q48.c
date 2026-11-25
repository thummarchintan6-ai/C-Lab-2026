#include <stdio.h>

int main(){
    int num1[10],num2[10], num3[10] , p=0 , n=0;

    printf("enter 10 number of 1st arry\n");

    for(int i=0 ; i<10 ; i++){
        printf("enter %d number :",(i+1));
        scanf("%d",&num1[i]);
    }
    printf("enter 10 number of 2st arry\n");
    
    for(int i=0 ; i<10 ; i++){
        printf("enter %d number :",(i+1));
        scanf("%d",&num2[i]);
    }
    printf("your 10 number of 3st arry\n");
    for(int i=0 ; i<10 ; i++){
        num3[i]=num2[i];
        num2[i]=num1[i];
        num1[i]=num3[i];
        printf("num1[%d]=%d , num2[%d]=%d\n",i,num1[i],i,num2[i] );
        
    }

    return 0;
}