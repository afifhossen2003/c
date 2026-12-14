 #include <stdio.h>

int main()
{
    int A[3], B[2];
    int M[3][2];
    int i, j;

    printf("Enter Set A (3 values): ");
    scanf("%d %d %d", &A[0], &A[1], &A[2]);

    printf("Enter Set B (2 values): ");
    scanf("%d %d", &B[0], &B[1]);

    printf("\nRelation R:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 2; j++)
        {
            if(A[i] > B[j])
            {
                printf("(%d, %d) ", A[i], B[j]);
                M[i][j] = 1;
            }
            else
            {
                M[i][j] = 0;
            }
        }
    }

    printf("\n\nRelation Matrix:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }

    return 0;
}