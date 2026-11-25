#include <stdio.h>

int main(){
    float num[3][3];
    int max,min;

    printf("enter matrix A :\n");

    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
        printf("A%d%d  : ",i+1,j+1);
        scanf("%f",&num[i][j]);
        }  
    }
    max=num[0][0];
    min=num[0][0];

    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
        if(num[i][j]>=max){max=num[i][j];}
        if(num[i][j]<=min){min=num[i][j];}
        }
    }
    printf("max : %d\nmin : %d",max,min);

    
    return 0;
}