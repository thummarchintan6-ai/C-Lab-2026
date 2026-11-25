#include<stdio.h>
int nf(int n){
    if(n==1) return 0;
    if(n==2) return 1;
    return nf(n-1)+nf(n-2);  
}

void pnf(int n){
    for(int i=1; i<=n; i++){
        printf("%d ",nf(i));
    }
}
void main(){
    int n;
    printf("enter n:");
    scanf(" %d",&n);
    pnf(n);
    
}