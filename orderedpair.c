#include<stdio.h>
int main(){
    int A[4]={1,2,3,4};
    int i,j;
    printf("Relation R1(a divides b):\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            if(A[j]%A[i]==0){
                printf("(%d,%d) ", A[i], A[j]);
            }
        }
    }
    printf("\nRelation R2(a<=b):\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            if(A[i]<=A[j]){
          printf("(%d,%d) ", A[i], A[j]);
        }
    }       
            }
            return 0;
}