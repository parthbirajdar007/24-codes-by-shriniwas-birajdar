/* Experiment 5: Time to Seconds Conversion */
#include <stdio.h>
int main(void) {
    long long h, m, s;
    printf("Enter hours, minutes and seconds: ");
    if (scanf("%lld%lld%lld", &h,&m,&s) != 3 || h<0 || m<0 || m>=60 || s<0 || s>=60) { printf("Invalid time.\n"); return 1; }
    printf("Total seconds = %lld\n", h*3600 + m*60 + s);
    return 0;
}
