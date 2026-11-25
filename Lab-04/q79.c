#include<stdio.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    s[strlen(s)-1]=s[strlen(s)];
    int c=0,l=strlen(s);
    for( int i=0; i<l; i++){
        switch(s[i]){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':c++;
        }
    }
    printf("number of vowel :%d",c);
    
}