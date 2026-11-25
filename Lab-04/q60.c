#include<stdio.h>
void oe(int a){
    if(a>0){
        if(a%2==0){printf("even number");}
        else{printf("odd number");}
    }
    if(a<0){
        a*=-1;
        if(a%2==0){printf("even number");}
        else{printf("odd number");}
    }
}

void main(){
    int a;
    printf("enter any number to check even odd:");
    scanf("%d",&a);
    oe(a);
}