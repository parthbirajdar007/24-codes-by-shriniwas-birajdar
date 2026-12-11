/* Experiment 18: Multiplication of Two Matrices */
#include <stdio.h>
int main(void) { int r1,c1,r2,c2,a[10][10],b[10][10],res[10][10]={0};
    printf("Enter rows and columns of matrix A: "); if(scanf("%d%d",&r1,&c1)!=2 || r1<1 || r1>10 || c1<1 || c1>10) return 1;
    printf("Enter rows and columns of matrix B: "); if(scanf("%d%d",&r2,&c2)!=2 || r2<1 || r2>10 || c2<1 || c2>10) return 1;
    if(c1!=r2){ printf("Multiplication not possible: columns of A must equal rows of B.\n"); return 1; }
    printf("Enter matrix A:\n"); for(int i=0;i<r1;i++) for(int j=0;j<c1;j++) scanf("%d",&a[i][j]);
    printf("Enter matrix B:\n"); for(int i=0;i<r2;i++) for(int j=0;j<c2;j++) scanf("%d",&b[i][j]);
    for(int i=0;i<r1;i++) for(int j=0;j<c2;j++) for(int k=0;k<c1;k++) res[i][j]+=a[i][k]*b[k][j];
    printf("Product matrix:\n"); for(int i=0;i<r1;i++){ for(int j=0;j<c2;j++) printf("%4d",res[i][j]); printf("\n"); } return 0; }
