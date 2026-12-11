/* Experiment 23: Sum and Average Using Pointers */
#include <stdio.h>
int main(void) { int n,a[100],*p=a; long long sum=0; printf("Enter number of elements (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter %d numbers: ",n); for(int i=0;i<n;i++) if(scanf("%d",p+i)!=1) return 1;
    for(int i=0;i<n;i++) sum+=*(p+i); printf("Sum = %lld\nAverage = %.2f\n",sum,(double)sum/n); return 0; }
