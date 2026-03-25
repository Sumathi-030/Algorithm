#include <stdio.h>
#include <stdlib.h>

void bfs(int A[10][10], int n, int visited[10], int source)
{
    int q[10], front=0, rear= -1, i, delnode ;
    visited[source]=1;
    q[++rear]= source;
    while(front <= rear)
    {
        delnode = q[front++];
        for(i=0; i<n; i++)
        {
            if(A[delnode][i]== 1 && visited[i]==0)
            {
                visited[i]=1;
                q[++rear] = i;
            }
        }
    }
}



int main()
{
    int n, A[10][10], i, j, visited[10], count=0;
    printf("\n Read number of nodes: ");
    scanf("%d",&n);
    printf("\n read adj matri: \n");
    for (i=0 ; i<n ; i++)
        for(j=0; j<n; j++)
            scanf("%d",&A[i][j]);

    for(i=0; i<n ; i++)
        visited[i] = 0;
    for(i=0; i<n; i++)
    {
        if(visited[i]==0)
        {
            bfs(A,n,visited,i);
            count++ ;
        }
    }
    if(count==1){
        printf("\n graph is connected");
    }
    else
    {
        printf("\n graph is not connected and has %d components",count);
    }
    return 0;

}
