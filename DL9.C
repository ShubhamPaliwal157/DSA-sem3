#include<stdio.h>
void selectionSort(int* arr, int n){
    int minIndex, i, j, temp;
    for(i=0; i<n-1; i++){
        minIndex = i;
        for(j=i+1; j<n; j++) if(arr[j]<arr[minIndex]) minIndex = j;
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp; } }
void printArray(int* arr, int n){
    for(int i=0; i<n; i++) printf("%d ",arr[i]);
    printf("\n"); }
int main(){
    int arr[] = {11, 8, 73, 97, 99, 79, 72, 21, 34, 12};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Array: ");
    printArray(arr, n);
    selectionSort(arr, n);
    printf("Sorted Array: ");
    printArray(arr, n);
    return 0; }