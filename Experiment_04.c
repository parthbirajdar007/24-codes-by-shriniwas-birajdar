/* Experiment 4: Electricity Bill */
#include <stdio.h>
int main(void) {
    double units, bill;
    printf("Enter electricity units consumed: ");
    if (scanf("%lf", &units) != 1 || units < 0) { printf("Invalid units.\n"); return 1; }
    /* Example slab rates: first 100 at Rs 1.50, next 100 at Rs 2.50, above 200 at Rs 4.00. */
    if (units <= 100) bill = units * 1.50;
    else if (units <= 200) bill = 100*1.50 + (units-100)*2.50;
    else bill = 100*1.50 + 100*2.50 + (units-200)*4.00;
    printf("Electricity bill = Rs. %.2f\n", bill);
    return 0;
}
