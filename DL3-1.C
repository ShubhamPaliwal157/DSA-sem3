#include<stdio.h>
int main(){
    int a[]={1,2,3,4,5,6,3,8,9}, size, search;
    bool found = 0;
    size = sizeof(a) / sizeof(a[0]);
    printf("Enter the element to search: ");
    scanf(" %d", &search);
    for(int i=0; i<size; i++){
        if(a[i] == search){
            printf("Element found at index: %d\n", i);
            found = 1;
        }
    }
    if(!found) printf("Element not found.\n");
    return 0;
}