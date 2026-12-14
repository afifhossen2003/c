#include<stdio.h>
int main(){
    int x[8]={1,2,3,4,5,6,7,8};
    float y[8]={1,8,27,64,125,216,343,512};
    float d[8][8];
    float u,sum,p,fact;
    int i,j;
    for(i=0;i<8;i++){
        d[i][0]=y[i];
    }
    for(j=1;j<8;j++){
        for(i=7;i>=j;i--){
            d[i][j]=d[i][j-1]-d[i-1][j-1];
        }
    }
        u=(7.5-8/1.0);
        p=1;
        fact=1;
        sum=d[7][0];
        for(i=1;i<8;i++){
    p=p*(u+i-1);
    fact=fact*i;
    sum=sum+(p*d[7][i]/fact);
        }
        printf("f(7.5)=%.6f",sum);
        return 0;
    }