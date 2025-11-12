#include<stdio.h>

void sort(int a[], int size){
    int i, j, temp;
    for(i=0; i<size-1; i++){
        for(j=i+1; j<size; j++){
            if(a[j] < a[i]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main(){
    int a[]={4,2,7,8,5,6,7,8,9,1,11,12,13,8,23,0,4,8,7}, sum=0;
    const int size = sizeof(a)/sizeof(a[0]);
    float mean, median;
    for(int i=0;i<size;i++){
        sum+=a[i];
    }
    mean = (float)sum / size;
    sort(a, size);
    median = size%2 ? a[size/2] : (float)(a[size/2 - 1]+a[size/2])/2;
    //mode
    int freq, maxFreq=1, mode;  
    for(int i=0; i<size-1;i++){
        freq = 1;
        for(;i<size-1 && a[i] == a[i+1]; i++) {
            freq++;
            if(freq > maxFreq) {
                maxFreq = freq;
                mode = a[i];
            }
        }
    }
    
    printf("Mean = %.2f\nMedian = %.2f\n",mean, median);
    if(maxFreq == 1) printf("Mode = NULL");
    else printf("Mode = %d",mode);
    return 0;
}