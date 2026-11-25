#include<stdio.h>

int length(char a[]){
    int l=0;
    for(int i=0; i<100; i++){
        if(a[i]!='\0'){
            l++;
        }
        else break;
    }
    return l;
}
void main(){
    char s[100];
    fgets(s,100,stdin);
    s[length(s)-1]=s[length(s)];

    printf("%d",length(s));
}