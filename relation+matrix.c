  #include<stdio.h>

int main()
{
    int A[3]={1,2,3};
    int B[2]={1,2};
    int M[3][2];
    int i,j;

    printf("Relation R = ");

    for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            if(A[i]>B[j])
            {
                printf("(%d,%d) ",A[i],B[j]);
                M[i][j]=1;
            }
            else
            {
                M[i][j]=0;
            }
        }
    }

    printf("\n\nMatrix Representation:\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d ",M[i][j]);
        }
        printf("\n");
    }

    return 0;
}
