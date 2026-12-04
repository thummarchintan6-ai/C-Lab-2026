#include<stdio.h>
#include<string.h>

void strcp(char (*a)[],char (*b)[] ){

    for(int i=0 ;;i++){
        (*a)[i]=(*b)[i];
        if((*b)[i]=='\0') break;
    }
}
int main(){
    char s1[20],s2[20];
    fgets(s1,20,stdin);
    fgets(s2,20,stdin);
    int l1=strlen(s1);
    int l2=strlen(s2);
    s1[l1-1]=s1[l1];
    s2[l2-1]=s2[l2];

    strcp(&s1,&s2);
    printf("after copy s2 in s1\n");
    puts(s1);
    puts(s2);
}