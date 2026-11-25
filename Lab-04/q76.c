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
    int l=(length(s)-1);
    s[l]=s[l+1];
    int t;
    for(int i=0; i<(l/2); i++){
        t=s[i];
        s[i]=s[l-1-i];
        s[l-1-i]=t;
    }
    
    puts(s);
    
}