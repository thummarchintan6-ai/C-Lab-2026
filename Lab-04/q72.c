#include<stdio.h>

int length(char a[]){
    int l=0;
    for(int i=0; i<100; i++){
        if(a[i]!='\0'){
            l++;
        }
        else break;
    }
    return l-1;
}
void main(){
    char s[100];
    fgets(s,100,stdin);
    printf("%d",length(s));
}