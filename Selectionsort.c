#include <stdio.h>
#include <stdlib.h>

void Selectionsort(int A[22], int n)
{
    int i, j, temp, min;
    for(i=0 ; i <= n-2; i++)
    {
        min = i;
        for(j=i ; j<=n-1 ; j++)
        {
            if(A[j]<A[min])
                min = j;
        }
        temp = A[min];
        A[min] = A[i];
        A[i] = temp;
    }
}

int main()
{
    int A[22], n, i;
    printf("\n Read the array size: ");
    scanf("%d",&n);
    printf("\n Read the array elements \n");
    for(i = 0; i<n; i++)
        scanf("%d",&A[i]);
    Selectionsort(A, n);
    printf("\n The array elements are \n");
    for(i=0 ; i<n ; i++)
        printf("%d \t",A[i]);
    return 0;
}

