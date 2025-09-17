#include <stdio.h>

int main() {
    int flavor, scoops, cone, day, age, payment;
    char sprinkles;
    float cost = 0.0;

    // Flavor choice
    printf("Choose flavor (1. Vanilla, 2. Chocolate, 3. Strawberry): ");
    scanf("%d", &flavor);
    if (flavor == 1) printf("You chose Vanilla.\n");
    else if (flavor == 2) printf("You chose Chocolate.\n");
    else if (flavor == 3) printf("You chose Strawberry.\n");
    else {
        printf("Invalid flavor.\n");
        return 0;
    }

    // Scoops
    printf("Enter number of scoops (1, 2, or 3): ");
    scanf("%d", &scoops);
    if (scoops == 1) cost = 2.0;
    else if (scoops == 2) cost = 3.5;
    else if (scoops == 3) cost = 4.5;
    else {
        printf("Invalid scoop count.\n");
        return 0;
    }

    // Cone
    printf("Choose cone (1. Regular +$0.50, 2. Waffle +$1.00): ");
    scanf("%d", &cone);
    if (cone == 1) cost += 0.5;
    else if (cone == 2) cost += 1.0;
    else {
        printf("Invalid cone.\n");
        return 0;
    }

    // Sprinkles
    printf("Do you want sprinkles (Y/N)? ");
    scanf(" %c", &sprinkles);
    if (sprinkles == 'Y' || sprinkles == 'y') {
        if (scoops == 3 && cone == 2) {
            printf("You get a free topping!\n");
        } else {
            cost += 0.75;
        }
    }

    // Weekend discount
    printf("Enter day (1=Mon ... 7=Sun): ");
    scanf("%d", &day);
    if (day == 6 || day == 7) {
        cost -= cost * 0.10;
    }

    // Age discount
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age < 12) {
        cost -= 1.0;
        if (cost < 0) cost = 0;
    }

    // Payment method
    printf("Payment method (1. Cash, 2. Card): ");
    scanf("%d", &payment);
    if (payment == 2) {
        cost += 0.5;
    }

    // Final receipt
    printf("\n------ RECEIPT ------\n");
    if (flavor == 1) printf("Flavor: Vanilla\n");
    if (flavor == 2) printf("Flavor: Chocolate\n");
    if (flavor == 3) printf("Flavor: Strawberry\n");
    printf("Scoops: %d\n", scoops);
    printf("Cone: %s\n", cone == 1 ? "Regular" : "Waffle");
    printf("Sprinkles: %s\n", (sprinkles == 'Y' || sprinkles == 'y') ? "Yes" : "No");
    printf("Day: %d\n", day);
    printf("Age: %d\n", age);
    printf("Payment: %s\n", payment == 1 ? "Cash" : "Card");
    printf("Final Total = $%.2f\n", cost);

    return 0;
}
