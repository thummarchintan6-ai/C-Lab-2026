#include<stdio.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int c=0,l=strlen(s);
    for(int i=0; i<l/2; i++){
        if(s[i]!=s[l-i-1]){c++;break;}
    }
    if(c==0)printf("string is palindrome");
    else printf("string is not palindrome");

   
} 
    