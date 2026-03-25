#include <stdio.h>
#include <stdlib.h>

int topo[10],k;

void dfs(int a[10][10],int n,int v[10],int s)
{
    int i;
    v[s]=1;

    for (i=1; i<=n; i++)
    {
        if (v[i]==0 && a[s][i]==1 )
            dfs (a,n,v,i);
    }
    topo[++k]=s;
}

int main()
{
    int n,a[10][10],i,j,v[10];
    printf("\nRead number of nodes: ");
    scanf("%d",&n);
    printf("\nRead the Adj.Matrix: \n");
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=n; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=1; i<=n; i++)
        v[i]=0;
    for(i=1; i<=n; i++)
    {
        if(v[i]==0)
        {
            dfs(a,n,v,i);
        }
    }
    printf ("\nTopological sort is \n");
    for (i=k; i>=1; i--)
        printf ("%d\t",topo[i]);

    return 0;
}
