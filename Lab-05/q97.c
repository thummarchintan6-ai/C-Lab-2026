#include<stdio.h>
#include<ctype.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int c=0,l=strlen(s);
    int *p=&c;
    for( int i=0; i<l; i++){
        switch(toupper(s[i])){
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':*p=*p+1;
        }
    }
    puts(s);
    printf("number of vowel :%d",c);
    
}