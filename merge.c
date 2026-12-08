#include <stdio.h>
int main()
{
    int A[50], B[50], merged[100];
    int n1, n2, i, j, k;
    printf("Enter number of elements in first sorted array: ");
    scanf("%d", &n1);
    printf("Enter elements of first array:\n");
    for(i=0; i<n1; i++)
        scanf("%d", &A[i]);

    printf("Enter number of elements in second sorted array: ");
    scanf("%d", &n2);
    printf("Enter elements of second array:\n");
    for(i=0; i<n2; i++)
        scanf("%d", &B[i]);

    i=0;
    j=0;
    k=0;

    while(i<n1 && j<n2)
    {
        if(A[i] < B[j])
            merged[k++] = A[i++];
        else
            merged[k++] = B[j++];
    }

    while(i<n1)
        merged[k++] = A[i++];

    while(j<n2)
        merged[k++] = B[j++];

    printf("\nMerged Sorted Array: ");
    for(i=0; i<n1+n2; i++)
        printf("%d ", merged[i]);

    return 0;
}
