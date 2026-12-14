#include<stdio.h>

int main()
{
    int n,i,j,k;
    int a[10][10],degree[10],color[10];
    int vertex[10],temp;
    int c;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<n;i++)
    {
        degree[i]=0;
        color[i]=0;
        vertex[i]=i;

        for(j=0;j<n;j++)
        {
            degree[i]=degree[i]+a[i][j];
        }
    }

    // Sort vertices by degree

    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(degree[vertex[i]]<degree[vertex[j]])
            {
                temp=vertex[i];
                vertex[i]=vertex[j];
                vertex[j]=temp;
            }
        }
    }

    c=0;

    for(i=0;i<n;i++)
    {
        if(color[vertex[i]]==0)
        {
            c++;

            color[vertex[i]]=c;

            for(j=i+1;j<n;j++)
            {
                if(color[vertex[j]]==0)
                {
                    int flag=0;

                    for(k=0;k<n;k++)
                    {
                        if(color[k]==c && a[vertex[j]][k]==1)
                        {
                            flag=1;
                            break;
                        }
                    }

                    if(flag==0)
                    {
                        color[vertex[j]]=c;
                    }
                }
            }
        }
    }

    printf("\nVertex\tColor\n");

    for(i=0;i<n;i++)
    {
        printf("%d\t%d\n",i+1,color[i]);
    }

    printf("\nTotal Colors = %d\n",c);

    return 0;
}