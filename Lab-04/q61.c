#include<stdio.h>
void palindrome(int a){
    int c,g,r=0;
    if(a>=0){
        c=a;
        
        while(c!=0){
            g=c%10;
            r=(10*r)+g;
            c/=10;
        }
        if(r==a){printf("number is palindrome");}
        else{printf("number is not palindrome");}
    }
    if(a<0){
        a*=-1;
        c=a;
        
        while(c!=0){
            g=c%10;
            r=(10*r)+g;
            c/=10;
        }
        if(r==a){printf("number is palindrome");}
        else{printf("number is not palindrome");}
    }
    
}

void main(){
    int a;
    printf("enter any number to check palindrome or not:");
    scanf("%d",&a);
    palindrome(a);
}