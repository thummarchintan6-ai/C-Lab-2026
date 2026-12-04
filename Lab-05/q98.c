#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,m,p;
    scanf(" %d%d%d",&n,&m,&p);

    int **m1=malloc(n*sizeof(int*));
    for (int i = 0; i < n; i++)
    {
        m1[i] = malloc(m * sizeof(int));
    }
    int **m2=malloc(m*sizeof(int*));
    for (int i = 0; i < m; i++)
    {
        m2[i] = malloc(p * sizeof(int));
    }
    int **m1m2=malloc(n*sizeof(int*));
    for (int i = 0; i < n; i++)
    {
        m1m2[i] = malloc(p * sizeof(int));
    }
    printf("enter m1\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            scanf("%d",&m1[i][j]);
        }
    }
    printf("enter m2\n");
    for(int i=0; i<m; i++){
        for(int j=0; j<p; j++){
            scanf("%d",&m2[i][j]);
        }
    }

    printf("m1*m2 is:\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<p; j++){
            m1m2[i][j]=0;
            for(int k=0; k<m; k++){
                m1m2[i][j]+=m1[i][k]*m2[k][j];
            }
            printf("m1m2[%d][%d]=%d\n",i,j,m1m2[i][j]);
        }
    }
    free(m1);
    free(m2);
    free(m1m2);
}