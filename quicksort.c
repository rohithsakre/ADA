#include<stdlib.h>
#include<stdio.h>
#include<time.h>
void swap(int *a ,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;

}
int partition(int arr[],int st,int end)
{
    int idx=st-1;
    int pivot=arr[end];

    for (int j=st;j<end;j++)
    {
        if(arr[j]<=pivot)
        {
            idx++;
            swap(&arr[j],&arr[idx]);
        }
    }
    
    swap(&arr[idx+1],&arr[end]);
    return idx+1;
}
void QS(int arr[],int st,int end)
{
    if(st<end)
    {
        int pividx=partition(arr,st,end);
        QS(arr,st,pividx-1);
        QS(arr,pividx+1,end);

    }
}

int main()
{
   /*  printf("enter the array size \n");
    int n;int arr[100];
    scanf("%d",&n);
    printf("enter the array elements\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    QS(arr,0,n-1);
    printf("the sorted elements are \n");
    for (int i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    } */
    clock_t start,end;
    double time_taken;
    int arr[50000];
    srand(time(NULL));

    printf("N\t\tTime Taken\n");

    for (int n=0;n<=50000;n+=10000)
    {
        for(int i=0;i<n;i++)
        {
            arr[i]=rand()%10000;
        }

        start=clock();

        QS(arr,0,n-1);

        end=clock();

        time_taken=(double)(end-start)/CLOCKS_PER_SEC;
        printf("%d\t\t%.10f\n",n,time_taken);
    }
        
    return 0;
}
