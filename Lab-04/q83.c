#include<stdio.h>
#include<string.h>

void main(){
    char s[100];
    fgets(s,100,stdin);
    int t,l=strlen(s);
    s[l-1]=s[l];
    l=strlen(s);
    for(int i=0; i<l-1; i++){
        for(int j=i+1; j<l; j++){
            if(s[i]>s[j]){
                t=s[i];
                s[i]=s[j];
                s[j]=t;
            }
        }
    }
    puts(s);
}