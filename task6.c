#include <stdio.h>

int main() {
    int scoops, day;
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

    printf("Enter day (1=Mon ... 7=Sun): ");
    scanf("%d", &day);

    if (day == 6 || day == 7) {
        cost -= cost * 0.10;
    }

    printf("Total = $%.2f\n", cost);
    return 0;
}

