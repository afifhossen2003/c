#include<stdio.h>
int main(){
    float x[4]={5,6,9,11};
    float y[4]={12,13,14,16};
    float value=10;
    float sum=0,p;
    int i,j;
    for (i=0;i<4;i++){
        p=1;
        for (j=0;j<4;j++){
            if(i!=j){
                p=p*(value-x[j])/(x[i]-x[j]);
            }
        }
        sum=sum+p*y[i];
    }
    printf("y(10)=%.5f",sum);
    return 0;
}