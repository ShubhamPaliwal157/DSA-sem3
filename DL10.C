#include<stdio.h>
void bubbleSort(int *arr, int n){
    int i,  j, temp, swapped;
    for(int i=0; i<n-1; i++){
        swapped = 0;
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                swapped = 1; } }
        if(!swapped) break; } 
}
void printArray(int *arr, int n){
    for(int i=0; i<n; i++) printf("%d ",arr[i]);
    printf("\n");
}
int main(){
    int arr[] = {11,12,51,71,91,17,41,31,121,19};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Array: ");
    printArray(arr, n);
    bubbleSort(arr, n);
    printf("Sorted Array: ");
    printArray(arr, n);
    return 0;
}