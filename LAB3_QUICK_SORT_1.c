#include <stdio.h>
#include <stdlib.h>

int count;

int partition (int A[],int l, int r)
{
    int pivot=A[l];
    int i=l+1;
    int j=r;
    while (1)
    {
        while (pivot >=A[i] && i<=r)
        {
            count++;
            i++;
        }
        while (pivot <A[j])
        {
            count ++;
            j--;
        }
        if (i<j)
        {
            int temp = A[i];
            A[i]=A[j];
            A[j]=temp;
        }
        else
        {
            int temp1=A[l];
            A[l]=A[j];
            A[j]=temp1;
            return j;
        }
    }

}

void quick_sort ( int A[], int l, int r)
{
    if (l<r)
    {
        int s=partition (A,l,r);
        quick_sort (A,l,s-1);
        quick_sort (A,s+1,r);
    }
}
int main()
{
    int  n, i;

    printf ("Enter number of elements: ");
    scanf ("%d", &n);

    int A[n];


    printf ("Enter the elements:\n");

    for (i=0; i<n; i++)
        scanf("%d", &A[i]);

    printf ("\narray before sort:\n");

    for (i=0; i<n; i++)
        printf ("%d\t", A[i]);

    quick_sort(A, 0, n-1);

    printf ("\nSorted Array using quick sort :\n");

    for (i=0; i<n; i++)
        printf("%d\t ", A[i]);

    printf ("\nTotal no of comparisons = %d",count);

    return 0;
}
