#include <stdio.h>

int main(){
    int num1[10],num2[10];

    printf("enter 10 number of 1st arry\n");

    for(int i=0 ; i<10 ; i++){
        printf("enter %d number :",(i+1));
        scanf("%d",&num1[i]);
        num2[i]=num1[i];
    }
    printf("enter 10 number of 2st arry\n");
    for(int i=0 ; i<10 ; i++){
        num1[i]=num2[9-i];
        printf("%d number = %d \n",i+1,num1[i]);
    }
    
    return 0;
}