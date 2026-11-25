#include<stdio.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int l=strlen(s);
    
    for(int i=0; i<l; i++){
       printf("%d ",s[i]);
    }


   
} 
    