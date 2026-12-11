/* Experiment 16: Print a 3x3 Matrix Using Array */
#include <stdio.h>
int main(void) { int a[3][3]; printf("Enter 9 elements of the matrix:\n");
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) if(scanf("%d",&a[i][j])!=1) return 1;
    printf("Matrix:\n"); for(int i=0;i<3;i++){ for(int j=0;j<3;j++) printf("%4d",a[i][j]); printf("\n"); } return 0; }
