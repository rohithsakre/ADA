#include <stdlib.h>
#include <stdio.h>
#include<time.h>
#define MAX 10
//int arr[MAX] = {10, 15, 20, 5, 35, 25, 21, 23, 12, 0};

int temp[50000];
void merge(int a[], int st, int mid, int ed);
void merge_sort(int arr[], int st, int ed)
{
    if (st < ed)
    {
        int mid = st + (ed - st) / 2;
        merge_sort(arr, st, mid);
        merge_sort(arr, mid + 1, ed);
        merge(arr, st, mid, ed);
    }
}
void merge(int a[], int st, int mid, int ed)
{
    int i, j, k;
    i = st;
    j = mid + 1;
    k = st;
    while (i <= mid && j <= ed)
    {
        if (a[i] < a[j])
        {
            temp[k] = a[i];
            i++;
            k++;
        }
        else
        {
            temp[k] = a[j];
            j++;
            k++;
        }
    }
    while (i <= mid)
    {
        temp[k] = a[i];
        k++;
        i++;
    }

    while (j <= ed)
    {
        temp[k] = a[j];
        k++;
        j++;
    }
    for (i = st; i <= ed; i++)
    {
        a[i] = temp[i];
    }
}

int main()
{
    /*merge_sort(arr, 0, MAX - 1);
    for (int i = 0; i < MAX; i++)
        printf("%d ", arr[i]);
    */

    clock_t start,end;
    double time_taken;

    srand(time(NULL));
    int arr[50000];
    printf("N\t\tTime Taken");
    for(int n=0;n<=50000;n+=10000)
    {
        for(int i=0;i<n;i++)
        {
            arr[i]=rand()%10000;
        }

        start=clock();

        merge_sort(arr,0,n-1);

        end=clock();

        

        time_taken=(double)(end-start)/CLOCKS_PER_SEC;

        printf("%d\t\t%.10f\n",n, time_taken);
    }
    return 0;
}