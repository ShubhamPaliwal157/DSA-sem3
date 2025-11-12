#include<stdio.h>
int main(){
    int a[10], sum=0;
    printf("Enter 10 numbers: ");
    for(int i=0; i<10; i++){
        scanf(" %d", &a[i]);
        sum+=a[i];
    }
    printf("Sum = %d\nAverage = %f", sum, (float)sum/10);
    return 0;
}