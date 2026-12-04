#include<stdio.h>
#include<string.h>
int slis(char (*a)[]){
    
    for(int i=0; ; i++){
        if((*a)[i]=='\0') return i;
    }
    
}
int sles(char (*a)[]){
    int l=0;
    for(int i=0; ;i++){

        if((*a)[i]==' ') continue;
        if((*a)[i]=='\0') return l;
        l++;
    }
}
void main(){
    char s[20];
    

    fgets(s,20,stdin);
    int l=strlen(s);
    
    s[l-1]=s[l];

    printf("length of str including spaces:%d\n",slis(&s));
    printf("length of str excluding spaces:%d\n",sles(&s));

}