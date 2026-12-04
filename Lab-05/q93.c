#include<stdio.h>
#include<string.h>
int cw(char (*s)[]){
    int l=strlen(*s);
     int c=0,cw=0;
     for( int i=0; i<l; i++){ 
        if((*s)[i]==' ' || (*s)[i]=='\n') c=0;
        else c++;
        if(c==1) cw++;
    }
    return cw;
}
int main(){
    char s[50];
    fgets(s,50,stdin);
    int l=strlen(s);
    s[l-1]=s[l];
    printf("number of words in string :%d",cw(&s));
 
}