#include<stdio.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int lo=0,up=0,di=0,sp=0,l=strlen(s);
    for( int i=0; i<l; i++){
        if(s[i]>96&&s[i]<123) lo++;
        else if(s[i]>64&&s[i]<91) up++;
        else if(s[i]>47&&s[i]<58) di++;
        else sp++;
    }    
    printf("LOWER CASE LETTER:%d\n",lo);
    printf("UPPER CASE LETTER:%d\n",up);
    printf("DIGITS:%d\n",di);
    printf("PECIAL SYMBOLS:%d\n",sp);
}