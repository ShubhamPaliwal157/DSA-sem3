#include<stdio.h>
void insertionSort(int* arr, int n){
    int i,j,key;
    for(i=1; i<n; i++){
        key = arr[i];
        j = i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--; }
        arr[j+1]=key; }
}
void displayArray(int* arr, int n){
    for(int i=0; i<n; i++) printf("%d ",arr[i]);
    printf("\n");
}
int main(){
    int arr[] = {7,2,6,3,4,1,5,10,9,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Array: ");
    displayArray(arr, n);
    insertionSort(arr, n);
    printf("Sorted Array: ");
    displayArray(arr, n);
    return 0;
}