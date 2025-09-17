#include <stdio.h>

int main() {
    int scoops, coneChoice;
    double cost = 0.0;

    // Scoops input
    printf("Enter number of scoops (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) cost = 2.00;
    else if (scoops == 2) cost = 3.50;
    else if (scoops == 3) cost = 4.50;
    else {
        printf("Invalid number of scoops.\n");
        return 0;
    }

    // Cone input
    printf("Choose cone type (1. Regular +$0.50, 2. Waffle +$1.00): ");
    scanf("%d", &coneChoice);

    if (coneChoice == 1) cost += 0.50;
    else if (coneChoice == 2) cost += 1.00;
    else {
        printf("Invalid cone choice.\n");
        return 0;
    }

    printf("Updated total: $%.2f\n", cost);
    return 0;
}
