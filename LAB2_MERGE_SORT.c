#include <stdio.h>

int count;

void merge(int A[], int l, int m, int r)
{
    int B[100];
    int i = l, j = m + 1, k = l;

    while (i <= m && j <= r)
    {
        count++;
        if (A[i] < A[j])
            B[k++] = A[i++];
        else
            B[k++] = A[j++];
    }

    while (i <= m)
        B[k++] = A[i++];

    while (j <= r)
        B[k++] = A[j++];

    for (int v = l; v <= r; v++)
        A[v] = B[v];
}

void merge_sort ( int A[], int l, int r )
{
    if ( l<r)
    {
        int m=(l+r)/2;
        merge_sort (A,l,m);
        merge_sort (A,m+1,r);
        merge (A,l,m,r);
    }
}

int main()
{
    int n,A[10];
    printf ("\nRead array size: ");
    scanf ("%d",&n);
    printf ("\nRead array elements:\n ");
    for (int i=0;i<n;i++)
        scanf ("%d",&A[i]);
    printf ("\narray before sort:\n ");
    for (int i=0;i<n;i++)
        printf ("%d\t",A[i]);
    merge_sort (A,0,n-1);
    printf ("\nArray after using merge sort:\n ");
    for (int i=0;i<n;i++)
        printf ("%d\t",A[i]);
    printf ("\nTotal no of comparisions = %d",count);
    return 0;
}
