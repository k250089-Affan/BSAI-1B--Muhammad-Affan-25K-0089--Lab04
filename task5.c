#include <stdio.h>
#include <ctype.h>

int main() {
    int scoops;
    char sprinkles;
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

    printf("Do you want sprinkles (Y/N)? ");
    scanf(" %c", &sprinkles);
    sprinkles = toupper(sprinkles);

    if (sprinkles == 'Y') cost += 0.75;

    printf("Total = $%.2f\n", cost);
    return 0;
}


