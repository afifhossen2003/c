#include<stdio.h>
int main(){
    int x[6]={1911,1921,1931,1941,1951,1961};
    float y[6]={12,15,20,27,39,52};
    float d[6][6];
    float u,sum,p,fact;
    int i,j;
    for(i=0;i<6;i++){
        d[i][0]=y[i];
    }
    for (j=1;j<6;j++){
        for (i=0;i<6-j;i++){
            d[i][j]=d[i+1][j-1]-d[i][j-1];
        }
    }
u=(1946-1911)/10.0;
sum=d[0][0];
p=1;
fact=1;
for(i=1;i<6;i++){
p=p*(u-i+1);
fact=fact*i;
sum=sum+(p*d[0][i]/fact);
}
printf("Population in 1946:%.6f",sum);
return 0;
}