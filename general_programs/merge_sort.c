#include <stdio.h>


void merge(int A[],int lo, int hi){
    int i, j, k, mid, B[hi+1];

    i = lo;
    mid = (lo+hi)/2;
    j = mid + 1;
    k = lo;

while (i <= mid && j <= hi) {
        if (A[i] <= A[j]) { 
            B[k++] = A[i++];
        } else {
            B[k++] = A[j++];
        }
    }

    while (i <= mid) {
        B[k++] = A[i++];
    }

    while (j <= hi) {
        B[k++] = A[j++];
    }

    for (int i = lo; i<=hi; i++){
        A[i] = B[i];
    }
}

void merge_sort(int lo, int hi, int *elements){
    if (lo < hi){
    int mid = (lo+hi)/2;
    merge_sort(lo,mid,elements);
    merge_sort(mid+1,hi,elements);
    merge(elements,lo,hi);
    }
    // sorting algorithm divide and conquer
}


int main()
{
    int n = 0;
    // asking for size of the array
    do
    {
        printf("How much data you have: ");
        scanf("%i",&n);
    } while ( n <= 0 );
    
    int elements[n];

    // Getting the data from the user
    for(int i = 0; i < n; i++)
    {
        printf("Data%i: ",i+1);
        scanf("%d",&elements[i]);
    }

    merge_sort(0,n-1,elements);

    for (int l = 0 ; l < n ; l++)
    {
        printf("%d ",elements[l]);
    }
    printf("\n");
    return 0;
}
