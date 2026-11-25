#include<stdio.h>
void armstrong(int a){
      int c,g,g2=1,n=0,sum=0;
    
        c=a;
        while(c!=0){
            g=c%10;
            c/=10;
            n++;
        }
        c=a;
        while(c!=0){
            g=c%10;
            g2=1;
            for(int i=0; i<n; i++){
                g2*=g;
            }
            c/=10;
            sum+=g2;
        }
        if(sum==a) printf("number is armstrong");
        else printf("number is not armstrong");
        
    
}

void main(){
    int a;
    printf("enter any number to check palindrome or not:");
    scanf("%d",&a);
    armstrong(a);
}