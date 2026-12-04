#include<stdio.h>

void main(){
    int a,*p;
    p=&a;
    scanf("%d",p);
    printf("square of a:%d\n",*p * *p);
    printf("cube of a:%d\n",*p * *p * *p);

}