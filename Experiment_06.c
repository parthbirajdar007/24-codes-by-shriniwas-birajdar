/* Experiment 6: Arithmetic Relational and Logical Operators */
#include <stdio.h>
int main(void) {
    int a,b; printf("Enter two integers: "); if (scanf("%d%d",&a,&b)!=2) return 1;
    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d\n",a+b,a-b,a*b);
    if (b) printf("Division: a/b=%d, a%%b=%d\n",a/b,a%b); else printf("Division and modulus unavailable when b is zero.\n");
    printf("Relational: a>b=%d, a==b=%d, a!=b=%d\n",a>b,a==b,a!=b);
    printf("Logical: (a>0 && b>0)=%d, (a>0 || b>0)=%d, !(a>0)=%d\n",(a>0&&b>0),(a>0||b>0),!(a>0));
    return 0;
}
