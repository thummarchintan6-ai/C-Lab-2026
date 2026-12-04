#include<stdio.h>
#include<string.h>
void strrcp(char (*a)[], char (*b)[]){
    int l1=strlen(*a),l2=strlen(*b);
    
    for(int i=0; i<l2; i++){
        (*a)[i]=(*b)[l2-1-i];
    }
    (*a)[l2]='\0';
}
void main(){
    char s1[20],s2[20];

    fgets(s1,20,stdin);
    fgets(s2,20,stdin);
    int l1=strlen(s1),l2=strlen(s2);
    s1[l1-1]=s1[l1];
    s2[l2-1]=s2[l2];

    printf("after copy\n");
    strrcp(&s1,&s2);
    puts(s1);
    puts(s2);

}