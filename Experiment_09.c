/* Experiment 9: Fibonacci Sequence */
#include <stdio.h>
int main(void) {
    int n; unsigned long long a=0,b=1;
    printf("Enter number of terms (1 to 93): "); if (scanf("%d",&n)!=1 || n<1 || n>93) return 1;
    for (int i=1;i<=n;i++) { printf("%llu",a); if(i<n) printf(" "); unsigned long long next=a+b; a=b; b=next; }
    printf("\n"); return 0;
}
