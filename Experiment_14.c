/* Experiment 14: Sum of Even Numbers in a Range */
#include <stdio.h>
int main(void) { int start,end; long long sum=0; printf("Enter start and end: "); if(scanf("%d%d",&start,&end)!=2 || start>end) { printf("Invalid range.\n"); return 1; }
    for(int i=start;i<=end;i++) if(i%2==0) sum+=i; printf("Sum of even numbers = %lld\n",sum); return 0; }
