#include<stdio.h>
#include<string.h>

void main(){
    char s1[100],s2[100];
    fgets(s1,100,stdin);
    fgets(s2,100,stdin);
    s1[strlen(s1)-1]=s1[strlen(s1)];
    s2[strlen(s2)-1]=s2[strlen(s2)];
    printf("length of s1:%d\nlength of s2:%d\n",strlen(s1),strlen(s2));

    strcpy(s1,s2);
    printf("after copy s2 in s1 ,s1 is : ");
    puts(s1);

    strcat(s1,s2);
    printf("after concatinate s2 in s1, s1 is : ");
    puts(s1);

    printf("comperision of s1 with s2:%d\ncomperision of s2 with s1:%d\n",strcmp(s1,s2),strcmp(s2,s1));

    strrev(s1);
    printf("after reverse s1\n");
    puts(s1);
    

}