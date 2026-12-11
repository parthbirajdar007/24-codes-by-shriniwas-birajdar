/* Experiment 19: Factorial Using Function */
#include <stdio.h>
unsigned long long factorial(int n) { unsigned long long f=1; for(int i=1;i<=n;i++) f*=i; return f; }
int main(void) { int n; printf("Enter a non-negative integer (0-20): "); if(scanf("%d",&n)!=1 || n<0 || n>20) return 1; printf("Factorial = %llu\n",factorial(n)); return 0; }
