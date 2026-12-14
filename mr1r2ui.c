#include<stdio.h>
int main(){
    int R1[3][3]={
                  {1,0,1},
                  {1,0,0},
                  {0,1,0}
                };
    int R2[3][3]={
        {1,0,1},
        {0,1,1},
        {1,0,0}
    };
    int U[3][3],I[3][3];
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(R1[i][j]==1 || R2[i][j]==1){
                U[i][j]=1;}
                else{
                    U[i][j]=0;
                }
            }
        }
            
            for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(R1[i][j]==1 && R2[i][j]==1){
                I[i][j]=1;}
                else{
                I[i][j]=0;
            }
        }
    }
printf("Union Matrix:\n");
 for(i=0;i<3;i++){
for(j=0;j<3;j++){
    printf("%d ",U[i][j]);
}
printf("\n");
}
printf("\nIntersection Matrix:\n");
for(i=0;i<3;i++){
for(j=0;j<3;j++){
    printf("%d ",I[i][j]);
}
printf("\n");
}
return 0;
}