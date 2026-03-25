#include <stdio.h>
#include <stdlib.h>

int Count;

void Bubblesort(int A[10],int n)
{
    int i, j, temp;
    for(i = 0; i <= n-2; i++)
    {
        for(j = 0; j <= n-2-i; j++)
        {
            Count = Count + 1;
            if (A[j] > A[j+1])
            {
                temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
            }
        }
    }
}

int main()
{
    int A[10], n, i;
    printf("\n Read the array size: ");
    scanf("%d",&n);
    printf("\n Read the array elements \n");
    for(i = 0; i<n; i++)
        scanf("%d",&A[i]);
    Bubblesort(A, n);
    printf("\n The array elements are \n");
    for(i=0 ; i<n ; i++)
        printf("%d \t",A[i]);
    printf("\n Total number of comparition:%d",Count);
    return 0;
}
