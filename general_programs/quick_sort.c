#include <stdio.h>


int partition(int A[],int lo, int hi){
    int pivot = A[lo];
    int i = lo+1, j = hi, temp;

    do{

    while(A[i] <= pivot) i++;
    while(A[j] > pivot) j--;

    if (i<j){
        temp = A[i];
        A[i] = A[j];
        A[j] = temp;
    }}while(i<j);
    
    temp = A[lo];
    A[lo] = A[j];
    A[j] = temp;

    return j;
    // sorting algorithm divide and conquer
}

void quick_sort(int lo, int hi, int *elements){
    if(lo<hi){
    int partitionindex;
    partitionindex = partition(elements, lo, hi);
    quick_sort(lo, partitionindex-1,elements); // sort left subarray
    quick_sort(partitionindex+1, hi, elements); // sort right subarray
    }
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

    quick_sort(0,n-1,elements);

    for (int l = 0 ; l < n ; l++)
    {
        printf("%d ",elements[l]);
    }
    printf("\n");
    return 0;
}
