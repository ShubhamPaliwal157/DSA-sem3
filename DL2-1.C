#include<stdio.h>
int main(){
    int a[1000], size, toDelete, toInsert, newElement;

    printf("Enter size of array: ");
    scanf("%d", &size);
    printf("Enter elements of array: ");
    for(int i=0; i<size; i++)
        scanf("%d", &a[i]);

    printf("Original Array: ");
    for(int i=0; i<size; i++) 
        printf("%d ", a[i]);

    printf("\nEnter position to insert: ");
    scanf("%d", &toInsert);
    printf("Enter new element: ");
    scanf("%d", &newElement);
    for(int i=size; i>=toInsert; i--)
        a[i+1] = a[i];
    a[toInsert] = newElement;
    size++;
    printf("Array after insertion: ");
    for(int i=0; i<size; i++)
        printf("%d ", a[i]);
        
    return 0;
}