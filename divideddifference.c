#include<stdio.h>
int main(){
    float x[6]={4,5,7,10,11,13};
    float y[6]={48,100,294,900,1210,2028};
    float value,result;
    int i,j;
     printf("Enter the value of x: ");
    scanf("%f",&value);
    for (j=1;j<6;j++){
        for (i=5;i>=j;i--){
            y[i]=(y[i]-y[i-1])/(x[i]-x[i-j]);
                }
    }
    result=y[5];
    for (i=4;i>=0;i--){
        result=result*(value-x[i])+y[i];
    }
    printf("f(%.2f)=%.2f",value,result);
    return 0;
}