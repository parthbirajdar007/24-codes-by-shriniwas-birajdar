/* Experiment 20: Swap Two Integers Using Call by Value */
#include <stdio.h>
void swap(int a,int b) { int temp=a; a=b; b=temp; printf("Inside function: a=%d, b=%d\n",a,b); }
int main(void) { int x,y; printf("Enter two integers: "); if(scanf("%d%d",&x,&y)!=2) return 1; printf("Before function: x=%d, y=%d\n",x,y); swap(x,y); printf("After function (original values unchanged): x=%d, y=%d\n",x,y); return 0; }
