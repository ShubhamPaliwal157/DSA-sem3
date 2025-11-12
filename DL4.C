// write a program to store the marks of 10 students in 5 courses in a 2-dimensional array.
#include<stdio.h>
int main(){
    int marks[10][5], i, j;
    for(i=0; i<10; i++){
        printf("Enter marks of student %d in 5 courses: ", i+1);
        for(j=0; j<5; j++){
            scanf("%d", &marks[i][j]);
        }
    }
    printf("\nMarks of 10 students in 5 courses:\n");
    for(i=0; i<10; i++){
        printf("Student %d: ", i+1);
        for(j=0; j<5; j++){
            printf("%d ", marks[i][j]);
        }
        printf("\n");
    }
    return 0;
}