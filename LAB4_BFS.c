#include <stdio.h>
#include <stdlib.h>

void bfs (int a[10][10], int n, int v[10], int source)
{
    int queue[10],f=0,r=-1;
    int i,delnode;

    v[source]=1;
    queue[++r]=source;

    while (f<=r)
    {
        delnode=queue[f++];
        for (i=0; i<n; i++)
        {
            if (a[delnode][i]==1 && v[i]==0)
            {
                v[i]=1;
                queue[++r]=i;
            }
        }
    }
}

int main()
{
    int n;
    int count=0,i,j;

    printf ("\nEnter the number of vertices:");
    scanf ("%d",&n);

    int a[n][n],v[n];

    printf ("\nRead adjacency matrix :\n");
    for (i=0; i<n; i++)
        for (j=0; j<n; j++)
            scanf ("%d",&a[i][j]);

    for (i=0; i<n; i++)
        v[i]=0;

    for (i=0; i<n; i++)
    {
        if (v[i]==0)
        {
            bfs (a,n,v,i);
            count++;
        }
    }

    if (count==1)
        printf ("\nGraph is connected.");
    else
        printf ("\nGraph is not connected and has %d components", count);

    return 0;
}
