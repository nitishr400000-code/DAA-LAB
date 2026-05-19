#include <stdio.h>
#include <stdlib.h>

int count;

void print_array (int a[], int n);
void bubble_sort (int a[], int n);

int main()
{
    int a[10],n;
    
    printf ("\nRead array size:");
    scanf ("%d",&n);
    
    printf ("\nRead array elements:\n");
    for (int i=0; i<n; i++)
        scanf ("%d",&a[i]);
    
    printf ("\nArray before sort: \n");
    print_array (a,n);
    
    bubble_sort(a,n);
    
    printf ("\nArray after sort: \n");
    print_array (a,n);

    printf ("\nTotal no of comparisons = %d ",count);
    
    return 0;
}

void print_array (int a[], int n)
{
    for (int i=0; i<n; i++)
        printf ("%d\t",a[i]);
}

void bubble_sort (int a[], int n)
{
    for (int i=0; i<=n-2; i++)
    {
        for (int j=0; j<=n-2-i; j++)
        {
            count++;
            if (a[j]>a[j+1])
            {
                int temp= a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
