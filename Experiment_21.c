/* Experiment 21: Maximum and Minimum Using Function */
#include <stdio.h>
void findMinMax(int a,int b,int *min,int *max) { *min=(a<b)?a:b; *max=(a>b)?a:b; }
int main(void) { int a,b,mn,mx; printf("Enter two integers: "); if(scanf("%d%d",&a,&b)!=2) return 1; findMinMax(a,b,&mn,&mx); printf("Minimum = %d\nMaximum = %d\n",mn,mx); return 0; }
