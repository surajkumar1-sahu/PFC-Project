#include <stdio.h>

int main() {
    int units;
    float bill = 0, duty;

    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        bill = units * 1.5;
    }
    else if (units <= 200) {
        bill = (100 * 1.5) + (units - 100) * 2.5;
    }
    else if (units <= 300) {
        bill = (100 * 1.5) + (100 * 2.5) + (units - 200) * 4.0;
    }
    else {
        bill = (100 * 1.5) + (100 * 2.5) + (100 * 4.0) + (units - 300) * 6.0;
    }

    // Adding fixed charge
    bill = bill + 50;

    // Electricity duty (5%)
    duty = bill * 0.05;
    bill = bill + duty;

    printf("Total Electricity Bill = ₹%.2f\n", bill);

    return 0;
}
