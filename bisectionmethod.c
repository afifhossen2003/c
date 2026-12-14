#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,fa,fc;
    printf("Enter two limit= ");
    scanf("%f %f",&a,&b);
     fa=a*a-4*a-10;
    fc=b*b-4*b-10;
    if(fa*fc>0){
        printf("Invalid Interval\n");
    }
    do{
        c=(a+b)/2;
        fc=c*c-4*c-10;
        if(fa*fc<0){
            b=c;
        }
        else{
            a=c;
            fa=fc;
        }
    }
    while(fabs(b-a)>0.0001);
    c=(a+b)/2;
    fc=c*c-4*c-10;
    printf("root=%.5f\n",c);
    printf("Function value=%.5f\n",fc);
    return 0;
}