#include<stdio.h>
int min ( int a, int b)
{
    return (a<b)?a:b;
}

int a[10][10], D[10][10],n;

void floyds(int a[][10],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            D[i][j] = a[i][j];
        }
    }

    for(int k=0;k<n;k++)
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                D[i][j]=min(D[i][j],D[i][k]+D[k][j]);
            }
        }
    }

}

int main()
{
    printf("enter the nuber of vertices\n");
    scanf("%d",&n);
    printf("enter the cost adjacency matrix\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("the final distance matrix \n");
    floyds(a,n);
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",D[i][j]);
        }
        printf("\n");
    }
    return 0;
}