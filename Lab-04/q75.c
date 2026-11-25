#include<stdio.h>
#include<string.h>
// error in equal string
void main(){
    char s1[100],s2[100];
    fgets(s1,100,stdin);
    fgets(s2,100,stdin);
    int l1=strlen(s1);
    int c=0,l2=strlen(s2);
    s1[l1-1] = s1[l1];
    s2[l2-1] = s2[l2];

        for(int i=0; i<l2-1;i++){
            if((s1[i]-s2[i])>0){
                printf("comparision of s1 to s2:1");
                c++;
                break;
            }
            else if((s1[i]-s2[i])<0){
                printf("comparision of s1 to s2:-1");
                c++;
                break;
            }
        }
        if(l1==l2&&c==0){printf("comparision of s1 to s2:%d",c);}
        if(l1>l2&&c==0){printf("comparision of s1 to s2:1");}
        if(l1<l2&&c==0){printf("comparision of s1 to s2:-1");}
}