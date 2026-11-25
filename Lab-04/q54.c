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
    printf("transpose of matrix A :\n");
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
            printf("%f: ",num[j][i]);
            
        }  
        printf("\n");
    
    }
    
    return 0;
}