#include<stdio.h>
    
void sort(int* a, int size){
    int temp;
    for(int i=0; i<size-1; i++){
        for(int j = i+1; j<size; j++){
            if(a[i]>a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main(){
    int a[]={1,2,3,4,5,6,3,8,9}, size, search, hi, lo, mid;
    size = sizeof(a) / sizeof(a[0]);
    bool found = 0;
    hi = size-1;
    lo = 0;
    printf("Enter the element to search: ");
    scanf(" %d", &search);

    sort(a, size);
            
    while(lo<=hi){
        mid = lo + (hi-lo)/2;
        if(a[mid]==search){
            printf("Element found at index %d", mid);
            found = 1;
            break;
        }
        else if(a[mid] > search) hi = mid-1;
        else lo = mid+1;
    }
    if(!found) printf("Element not found.\n");
    return 0;
}