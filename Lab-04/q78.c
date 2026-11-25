#include<stdio.h>
#include<string.h>

void main(){
    char c,s[100];
    printf("enter string:");
    fgets(s,100,stdin);
    int l=strlen(s)-1;
    s[l]=s[l+1];
    printf("enter char:");
    scanf("%c",&c);
    int x=0;
    for(int i=0; i<l;i++){
        if(c==s[i]){
            printf("char present");
            x++;
            break;
        }
        
    }
    if(x==0){printf("char absent");}
    




}