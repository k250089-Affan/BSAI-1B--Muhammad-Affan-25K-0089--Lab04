#include <stdio.h>

int main() {
    int scoops, age;
    double cost = 0.0;

    printf("Enter number of scoops (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) cost = 2.00;
    else if (scoops == 2) cost = 3.50;
    else if (scoops == 3) cost = 4.50;
    else {
        printf("Invalid number of scoops.\n");
        return 0;
    }

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 12) {
        cost -= 1.00;
        if (cost < 0) cost = 0; // avoid negative totals
    }

    printf("Total = $%.2f\n", cost);
    return 0;
}


