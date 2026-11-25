#include<stdio.h>
int pon(int n){
    int c=0;
    for(int i=2; i<n; i++){
        if(n%i!=0){c++;}
    }
    if(n<2){return 0 ;}
    if(n==2 || n==3) return 1;
    if(c==n-2) return 1;
    else return 0;
    
}
void main(){
    int n;
    printf("enter number:");
    scanf("%d",&n);
    printf("result:%d\n",pon(n));
    
}