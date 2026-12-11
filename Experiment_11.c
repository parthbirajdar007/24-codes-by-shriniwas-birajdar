/* Experiment 11: Binary to Decimal and Decimal to Binary */
#include <stdio.h>
int main(void) {
    int choice; printf("1.Binary to decimal  2.Decimal to binary\nChoose: "); if(scanf("%d",&choice)!=1) return 1;
    if(choice==1) {
        long long bin; unsigned long long dec=0, place=1; printf("Enter a binary number: "); if(scanf("%lld",&bin)!=1 || bin<0) return 1;
        if(bin==0) { printf("Decimal = 0\n"); return 0; }
        while(bin>0) { int digit=bin%10; if(digit>1) { printf("Invalid binary number.\n"); return 1; } dec += (unsigned long long)digit*place; place*=2; bin/=10; }
        printf("Decimal = %llu\n",dec);
    } else if(choice==2) {
        unsigned int n; int bits[32],i=0; printf("Enter a non-negative decimal integer: "); if(scanf("%u",&n)!=1) return 1;
        if(n==0) { printf("Binary = 0\n"); return 0; }
        while(n>0) { bits[i++]=n%2; n/=2; } printf("Binary = "); while(i>0) printf("%d",bits[--i]); printf("\n");
    } else printf("Invalid choice.\n");
    return 0;
}
