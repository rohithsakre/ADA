#include<stdio.h>

int parent[10];

int find(int i)
{
    while(parent[i]!=i)
    {
        i=parent[i];

    }
    return i;
}

//union of two sets

void unionset(int a,int b)
{
    parent[a]=b;
}

int main()
{
    int n,cost[10][10];
    int i,j,min,a,b;
    int u,v;
    int mincost=0;
    int edgecount=0;

    printf("enter the number of vertices\n");
    scanf("%d",&n);

    printf("enter the cost adjacency matrix\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=999;
        }

    //initialise parent array
    for(int i=0;i<n;i++)
    {
        parent[i]=i;
    }
    printf("the edges in MST\n");

    while(edgecount<n-1)
    {
        min=999;
        //find minimum egde

        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
            {
                if(cost[i][j]<min)
                {
                    min=cost[i][j];
                    a=u=i;
                    b=v=j;
                }
            }
        u=find(u);
        v=find(v);
        //if no cycle find

        if(u!=v)
        {
            printf("%d------>%d=%d\n",a,b,min);
            mincost+=min;
            edgecount++;
            unionset(u,v);
        }
        cost[a][b]=cost[b][a]=999;

    }
    printf("minimum cost is %d \n",mincost);
    return 0;
}