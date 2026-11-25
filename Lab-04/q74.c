#include<stdio.h>
#include<string.h>

void main(){
    char s1[100],s2[100];
    fgets(s1,100,stdin);
    fgets(s2,100,stdin);
    
    int s=sizeof(s1);
    int x=strlen(s1);
    int y=strlen(s2);
    s1[x-1]=s1[x];
    s2[y-1]=s2[y]; 
    if(s>=x+y){
        for(int i=0; i<=y ; i++){
            s1[x+i-1]=s2[i];
        }
    }
    else printf("size of string1 is not enougf");
    printf("after concastinat string1 with 2\n");
    puts(s1);
    puts(s2);    
}