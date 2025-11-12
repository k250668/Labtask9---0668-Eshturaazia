
#include <stdio.h>
float rentalcost(int days, float kilo) {
    float total = days * 40;
    if (kilo > days * 100) {
        total = total + ((kilo - days * 100) * 0.25);
    }
    if (days >= 7) {
        total = total- (total * 0.10);
    }
    return total;
}
int main() {
    int days;
    float kilo;
    printf("Enter rental days: ");
    scanf("%d", &days);
    printf("Enter kilometers driven: ");
    scanf("%f", &kilo);
    float total = rentalcost(days, kilo);
    printf("Final rental cost is: %.2f\n", total);
    return 0;
}

