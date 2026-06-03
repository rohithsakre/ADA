#include <stdio.h>

int main()
{
    int n, i, j,W;
    int weight[10], profit[10];float ratio[10],totprofit=0;

    printf("enter the no of iterms\n");
    scanf("%d", &n);

    printf("enter the profits for each item\n");
    for (int i = 0; i < n; i++)

    {
        scanf("%d", &profit[i]);
    }

    printf("enter the weights for each item\n");
    for (int i = 0; i < n; i++)

    {
        scanf("%d", &weight[i]);
    }
    printf("enter the knapsac capacity\n");
        scanf("%d",&W);

    for(int i=0;i<n;i++)
    {
        ratio[i]=(float)profit[i]/weight[i];
    }


    //sort by ratio

    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
        {
            if(ratio[i]<ratio[j])
            {
                float temp;

                temp=ratio[j];
                ratio[j]=ratio[i];
                ratio[i]=temp;

                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;

                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;
            }
        }
        //select items

        for(int i=0;i<n;i++)
        {
            if(weight[i]<=W)
            {
                totprofit+=profit[i];
                W-=weight[i];
            }
            else
            {
                totprofit += profit[i] * (W / weight[i]);
                break;
            }
        }
         printf("Maximum Profit = %.2f\n", totprofit);

    return 0;
}
