/* Experiment 12: Print Two Star Patterns */
#include <stdio.h>
int main(void) {
    printf("Pattern 1\n");
    for(int i=1;i<=4;i++) { for(int j=1;j<=i;j++) printf("* "); printf("\n"); }
    printf("\nPattern 2\n");
    for(int i=4;i>=1;i--) { for(int j=1;j<=i;j++) printf("* "); printf("\n"); }
    return 0;
}
