#include <stdio.h>

int main(){
    float A[3][3],B[3][3],C[3][3];
    float multi;

    printf("enter matrix A :\n");

    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
        printf("A%d%d  : ",i+1,j+1);
        scanf("%f",&A[i][j]);
        }  
    }
    printf("enter matrix B :\n");

    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
        printf("B%d%d  : ",i+1,j+1);
        scanf("%f",&B[i][j]);
        }  
    }
    printf("new matrix c=a*b is :\n");
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
            multi = 0;
            for(int k=0; k<3; k++){
                multi=multi+A[i][k]*B[k][j];
                printf("%f\t",multi);
            }
        }  
        printf("\n");
    
    }
    
    return 0;
}