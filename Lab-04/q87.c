#include<stdio.h>
#include<string.h>

void main(){
    char t[50],s[3][50];
    fgets (s[0],50,stdin);
    fgets (s[1],50,stdin);
    fgets (s[2],50,stdin);

    
    int s1=strlen(s[0]),s2=strlen(s[1]),s3=strlen(s[2]);

    s[0][s1-1]=s[0][s1];
    s[1][s2-1]=s[1][s2];
    s[2][s3-1]=s[2][s3];
    
    int c;
    
   for(int i=0; i<3; i++){
        for(int j=0; j<2; j++){
            c=strcmp(s[j],s[j+1]);
            if(c>0){
                strcpy(t,s[j]);
                strcpy(s[j],s[j+1]);
                strcpy(s[j+1],t);
                
            }
        }
    
   }
   printf("after sorting\n");
   puts(s[0]);
   puts(s[1]);
   puts(s[2]);

} 
    