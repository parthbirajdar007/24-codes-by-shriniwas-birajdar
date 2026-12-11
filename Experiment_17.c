/* Experiment 17: Addition and Subtraction of Two Matrices */
#include <stdio.h>
int main(void) { int r,c,a[10][10],b[10][10]; printf("Enter rows and columns (max 10): "); if(scanf("%d%d",&r,&c)!=2 || r<1 || r>10 || c<1 || c>10) return 1;
    printf("Enter first matrix:\n"); for(int i=0;i<r;i++) for(int j=0;j<c;j++) scanf("%d",&a[i][j]);
    printf("Enter second matrix:\n"); for(int i=0;i<r;i++) for(int j=0;j<c;j++) scanf("%d",&b[i][j]);
    printf("Addition:\n"); for(int i=0;i<r;i++){ for(int j=0;j<c;j++) printf("%4d",a[i][j]+b[i][j]); printf("\n"); }
    printf("Subtraction (A-B):\n"); for(int i=0;i<r;i++){ for(int j=0;j<c;j++) printf("%4d",a[i][j]-b[i][j]); printf("\n"); } return 0; }
