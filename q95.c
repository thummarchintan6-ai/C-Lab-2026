#include<stdio.h>
#include<stdlib.h>
struct ed {
    int number;
    char name[20];
    float pay;
};
void main(){
    struct ed *p;
    int n;
    printf("enter number of employs : ");
    scanf("%d",&n);
    printf("\n");
    if(n>0 && n<51){
        p=malloc(n*sizeof(struct ed));
        for(int i=0; i<n; i++){
            
            scanf("%d%s%f",&p[i].number,&p[i].name,&p[i].pay);
            printf("\n");
        }
        printf("");
        for(int i=0; i<n; i++){
            printf("%d\t%s\t%f\n",p[i].number,p[i].name,p[i].pay);
        }
    }
    else printf("error");
    free(p);
}