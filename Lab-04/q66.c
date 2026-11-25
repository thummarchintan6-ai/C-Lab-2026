#include<stdio.h>
int nCr(int n ,int r);
int main(){
    int n,r;
    printf("enter n:");
    scanf("%d",&n);
    printf("enter r:");
    scanf("%d",&r);
    if(n>=0 && r>=0 && n>=r)printf("nCr is %d ",nCr(n,r));
    else printf("wrong information");
}
int nCr(int n,int r){
    if(r==0){return 1;}
    else return n*nCr(n-1,r-1)/r;
}