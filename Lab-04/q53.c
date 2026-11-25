#include <stdio.h>

int main(){
    float num[3][3],sum;

    printf("enter matrix A :\n");

    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
        printf("A%d%d  : ",i+1,j+1);
        scanf("%f",&num[i][j]);
        }  
    }

    for(int i=0 ; i<3 ; i++){
        sum=0;
        for(int j=0 ; j<3 ; j++){
            sum+=num[i][j];
        }  
        printf("sum of %d row : %f\n",i,sum);
    
    }
    
    return 0;
}