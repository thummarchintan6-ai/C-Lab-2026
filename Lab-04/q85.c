#include<stdio.h>
#include<string.h>

void main(){
    char c1,c2,s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int l=strlen(s);
    printf("enter chat from string which you want to replace:");
    scanf(" %c",&c1);
    printf("enter chat which you want to replace in string:");
    scanf(" %c",&c2);
    for(int i=0; i<l; i++){
        if(s[i]==c1){
            s[i]=c2;
            break;
        }
    }
    puts(s);

   
} 
    