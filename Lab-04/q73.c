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
    char s1[100];
    char s2[100];
    fgets(s1,100,stdin);
    fgets(s2,100,stdin);
    int l1=length(s1),l2=length(s2);
    s1[l1-1]=s1[l1];
    s2[l2-1]=s2[l2];
    for(int i=0; i<length(s1);i++){
        s1[i]=s2[i];
    }
    printf("after copy\n");
    puts(s1);
    puts(s2);
}