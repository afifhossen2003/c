#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,fa,fb,fc;
    printf("Enter two limit= ");
    scanf("%f %f",&a,&b);
     fa=a*a-a-2;
    fb=b*b-b-2;
    if(fa*fb>0){
        printf("Invalid Interval\n");
        return 0;
    }
    do{
        c=(a*fb-b*fa)/(fb-fa);
        fc=c*c-c-2;
        if(fa*fc<0){
            b=c;
            fb=fc;
        }
        else{
            a=c;
            fa=fc;
        }
    }
    while(fabs(fc)>0.000001);
    printf("root=%.5f\n",c);
    printf("Function value=%.5f\n",fc);
    return 0;
}