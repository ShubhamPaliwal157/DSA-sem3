#include<stdio.h>
int main(){
    int a[1000], size, toDelete;

    printf("Enter size of array: ");
    scanf("%d", &size);
    printf("Enter elements of array: ");
    for(int i=0; i<size; i++)
        scanf("%d", &a[i]);

    printf("Original Array: ");
    for(int i=0; i<size; i++) 
        printf("%d ", a[i]);

    printf("\nEnter position to delete: ");
    scanf("%d", &toDelete);
    for(int i=toDelete; i<size-1; i++)
        a[i] = a[i+1];
    size--;
    printf("Array after deletion: ");
    for(int i=0; i<size; i++)
        printf("%d ", a[i]);
        
    return 0;
}