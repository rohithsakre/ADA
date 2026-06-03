#include<stdio.h>

int max(int a, int b)
{
    return (a>b)?a:b;
}

int main()
{
    int i,j,W,n;

    printf("enter the no of items \n");
    scanf("%d",&n);
    printf("enter the Maximum Weight of the Knapsac\n");
    scanf("%d",&W);

    int weight[n+1],profit[n+1];
    printf("enter the weight of each element\n");
    for(i=1;i<=n;i++)
    {
        scanf("%d",&weight[i]);
    }
    printf("enter the profit of each item;");
    for(i=1;i<=n;i++)
        scanf("%d",&profit[i]);

    int dp[n+1][W+1];

    for(i=0;i<=n;i++)
        for(j=0;j<=W;j++)
        {
            if(i==0||j==0)
                dp[i][j]=0;
            else if (weight[i]<=j)
            {
                dp[i][j]=max(dp[i-1][j],dp[i-1][j-weight[i]]+profit[i]);
            }
            else{
                dp[i][j]=dp[i-1][j];
            }
        }

    printf("the maximum profit=%d\n",dp[n][W]);
    return 0;

}
