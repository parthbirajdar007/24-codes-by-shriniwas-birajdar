/* Experiment 10: Simple Calculator Using Switch */
#include <stdio.h>
int main(void) {
    double a,b; char op; printf("Enter expression (e.g. 12 + 4): ");
    if (scanf("%lf %c %lf",&a,&op,&b)!=3) return 1;
    switch(op) { case '+': printf("Result = %.2f\n",a+b); break; case '-': printf("Result = %.2f\n",a-b); break;
        case '*': printf("Result = %.2f\n",a*b); break; case '/': if(b==0) printf("Cannot divide by zero.\n"); else printf("Result = %.2f\n",a/b); break;
        default: printf("Invalid operator.\n"); }
    return 0;
}
