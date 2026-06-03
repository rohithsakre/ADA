#include<stdio.h>
#include<stdlib.h>
#define MAX 100
void toposort(int adj[MAX][MAX],int v)
{
    int indegree[MAX]={0};
    int queue[MAX];
    int topo[MAX];
    int front=0;int rear=0;
    int count=0;
    //calc the indegree of each vertex

    for (int i=0;i<v;i++)
        for(int j=0;j<v;j++)
        {
            if(adj[i][j]==1)
            {
                indegree[j]++;
            }
        }
    //enqueue all the vertices with indegree 0

    for (int i=0;i<v;i++)
    {
        if (indegree[i]==0)
        {
            queue[rear]=i;
            rear++;
        }
    }

    //process the queue

    while(front<rear)
    {
        int current= queue[front++];
        topo[count]=current;
        count++;

        //iterate through all the neighbouring vertices

        for(int i=0;i<v;i++)
        {
            if(adj[current][i]==1)
            {
                //reduce the indegree the neighbour of current
                indegree[i]-=1;
            
                if(indegree[i]==0)
                {
                    queue[rear++]=i;
                }
        }
    }

    }
    if(count!=v)
    {
        printf("the graph contains cycles hence topological sort is not possible");
        return;
    }
    else{
        printf("topological sequence is \n");
        for (int i=0;i<v;i++)
        {
            printf("%d\t",topo[i]);
        }
    }

}
int main()
{
    printf("enter the number of vertices\n");
    int v;
    scanf("%d",&v);
    int adj[MAX][MAX]={0};
    printf("enter the adj matrix\n");
    for( int i=0;i<v;i++)
        for(int j=0;j<v;j++)
         {
            scanf("%d",&adj[i][j]);

        }

    toposort(adj,v);
    return 0;
    
}   