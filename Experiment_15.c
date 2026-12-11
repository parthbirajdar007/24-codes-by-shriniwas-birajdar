/* Experiment 15: Maximum and Minimum in an Array */
#include <stdio.h>
int main(void) { int n,a[100]; printf("Enter number of elements (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter %d elements: ",n); for(int i=0;i<n;i++) if(scanf("%d",&a[i])!=1) return 1;
    int max=a[0],min=a[0]; for(int i=1;i<n;i++){ if(a[i]>max) max=a[i]; if(a[i]<min) min=a[i]; }
    printf("Maximum = %d\nMinimum = %d\n",max,min); return 0; }
