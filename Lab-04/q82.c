#include<stdio.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int c=0,cw=0,cc=0,l=strlen(s);
    for( int i=0; i<l; i++){
        if((s[i]>96&&s[i]<123)||(s[i]>64&&s[i]<91)) {
            c++;
            cc++;
            if(c==1) cw++;
        }
        else {c=0;cc++;}
    }   
    printf("word :%d",cw);
    printf("charecter :%d",cc);
} 
    