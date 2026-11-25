#include<stdio.h>
void vowel(){
    int tmp=0;
    char a;
    printf("enter one char:");
    scanf("%c",&a);

    switch(a){
        case 'a': 
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':tmp++;
    }
    if(tmp==1)printf("Yes char is vowel");
    else printf("No char is vowel");
    
}
void main(){
    vowel();
}