#include<stdlib.h>
#include<stdio.h>

void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
// Forces the largest number to the top of the "pyramid"
void heapify(int arr[], int n, int i)
{
    int largest = i;
    int right=(2*i)+2;
    int left =(2*i)+1;

    if(left<n && arr[left]>arr[largest])
    {
        largest=left;
    }
    if (right<n && arr[right]>arr[largest])
    {
        largest=right;
    }

    if(largest!=i)
    {
        swap(&arr[i],&arr[largest]);
        heapify(arr, n , largest);
    }
}

void Heapsort(int arr[], int n)
{
    // PHASE 1: Build the Max-Heap
    for(int i=n/2-1 ; i>=0; i--)
    {
        heapify(arr,n,i);
    }
    //sort the array
    for(int i=n-1;i>0;i--)
    {
        // Swap the biggest number (at index 0) to the back (index i)

        swap(&arr[0],&arr[i]);
        // Fix the broken heap so the NEXT biggest number comes to the top
        heapify(arr,i,0);
    }
}

int main()
{
    int arr[]={2,3,54,42,12,34,32,1};
    Heapsort(arr,8);
    for(int i=0;i<8;i++)
    {
        printf("%d\t",arr[i]);
    }
    return 0;
}