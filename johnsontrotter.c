#include <stdio.h>

int mobile(int a[], int dir[], int n)
{
    int mobile = 0, pos = -1;

    for(int i = 0; i < n; i++)
    {
        if(dir[i] == -1 && i != 0)
        {
            if(a[i] > a[i-1] && a[i] > mobile)
            {
                mobile = a[i];
                pos = i;
            }
        }

        if(dir[i] == 1 && i != n-1)
        {
            if(a[i] > a[i+1] && a[i] > mobile)
            {
                mobile = a[i];
                pos = i;
            }
        }
    }

    return pos;
}

void printPerm(int a[], int n)
{
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    int a[10], dir[10];

    for(int i = 0; i < n; i++)
    {
        a[i] = i + 1;
        dir[i] = -1;      // all point left
    }

    printPerm(a, n);

    while(1)
    {
        int pos = mobile(a, dir, n);

        if(pos == -1)
            break;

        int swapPos;

        if(dir[pos] == -1)
            swapPos = pos - 1;
        else
            swapPos = pos + 1;

        // swap number
        int temp = a[pos];
        a[pos] = a[swapPos];
        a[swapPos] = temp;

        // swap direction
        temp = dir[pos];
        dir[pos] = dir[swapPos];
        dir[swapPos] = temp;

        pos = swapPos;

        // reverse direction of larger elements
        for(int i = 0; i < n; i++)
        {
            if(a[i] > a[pos])
                dir[i] = -dir[i];
        }

        printPerm(a, n);
    }

    return 0;
}