#include <stdio.h>

int main() {
    int scoops, coneChoice;
    char sprinkles;
    double cost = 0.0, sprinklesCost = 0.75;

    printf("Enter number of scoops (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) cost = 2.00;
    else if (scoops == 2) cost = 3.50;
    else if (scoops == 3) cost = 4.50;
    else {
        printf("Invalid number of scoops.\n");
        return 0;
    }

    printf("Choose cone type (1. Regular +$0.50, 2. Waffle +$1.00): ");
    scanf("%d", &coneChoice);

    if (coneChoice == 1) cost += 0.50;
    else if (coneChoice == 2) cost += 1.00;
    else {
        printf("Invalid cone choice.\n");
        return 0;
    }

    printf("Do you want sprinkles (Y/N)? ");
    scanf(" %c", &sprinkles);

    if ((scoops == 3 && coneChoice == 2) && (sprinkles == 'Y' || sprinkles == 'y')) {
        printf("You get a free topping!\n");
        sprinklesCost = 0.0;
    }

    if (sprinkles == 'Y' || sprinkles == 'y') {
        cost += sprinklesCost;
    }

    printf("Total = $%.2f\n", cost);
    return 0;
}
