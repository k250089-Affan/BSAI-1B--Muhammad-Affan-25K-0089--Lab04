#include <stdio.h>

int main() {
    int scoops;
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

    printf("You ordered %d scoop(s). Total = $%.2f\n", scoops, cost);
    return 0;
}

