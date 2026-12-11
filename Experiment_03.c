/* Experiment 3: Area of Geometrical Shapes */
#include <stdio.h>
#define PI 3.141592653589793
int main(void) {
    int choice; double a, b;
    printf("1.Circle  2.Rectangle  3.Triangle  4.Square\nChoose shape: ");
    if (scanf("%d", &choice) != 1) return 1;
    switch (choice) {
        case 1: printf("Enter radius: "); scanf("%lf", &a); printf("Area = %.2f\n", PI*a*a); break;
        case 2: printf("Enter length and breadth: "); scanf("%lf%lf", &a,&b); printf("Area = %.2f\n", a*b); break;
        case 3: printf("Enter base and height: "); scanf("%lf%lf", &a,&b); printf("Area = %.2f\n", 0.5*a*b); break;
        case 4: printf("Enter side: "); scanf("%lf", &a); printf("Area = %.2f\n", a*a); break;
        default: printf("Invalid choice.\n");
    }
    return 0;
}
