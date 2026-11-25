#include<stdio.h>
void swap(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;
}

void main(){
    int x,y;
    printf("enter any to number which you want to swap\n");
    scanf("%d",&x);
    scanf("%d",&y);
    swap(&x,&y);
    printf("%d & %d",x,y);

}