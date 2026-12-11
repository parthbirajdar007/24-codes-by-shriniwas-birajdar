/* Experiment 7: Factorial of a Number */
#include <stdio.h>
int main(void) {
    int n; unsigned long long fact=1;
    printf("Enter a non-negative integer (0 to 20): ");
    if (scanf("%d",&n)!=1 || n<0 || n>20) { printf("Enter a value from 0 to 20.\n"); return 1; }
    for (int i=1;i<=n;i++) fact*=i;
    printf("%d! = %llu\n",n,fact); return 0;
}
