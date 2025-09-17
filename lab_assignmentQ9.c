#include <stdio.h>

int main() {
    int scoops;
    float totalCost;
    char Cone;
    char Sprinkles;
    int day;
    int age;
    int paymentMethod;

    printf("How many scoops would you like? (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) {
        totalCost = 2.00;
        printf("You ordered 1 scoop. Total cost: $%.2f\n", totalCost);
        printf("What type of cone do you want?\nRegular costs $0.50\nWaffle costs $1.00\n");
        printf("Enter 'R' for regular and 'W' for waffle cone\n");
        scanf(" %c", &Cone);
        if (Cone == 'R') {
            totalCost = totalCost + 0.5;
        } else if (Cone == 'W') {
            totalCost = totalCost + 1;
        }
        printf("Do you want sprinkles? (Y/N): ");
        scanf(" %c", &Sprinkles);
        if (Sprinkles == 'Y') {
            totalCost = totalCost + 0.75;
        }

    } else if (scoops == 2) {
        totalCost = 3.50;
        printf("You ordered 2 scoops. Total cost: $%.2f\n", totalCost);
        printf("What type of cone do you want?\nRegular costs $0.50\nWaffle costs $1.00\n");
        printf("Enter 'R' for regular and 'W' for waffle cone\n");
        scanf(" %c", &Cone);
        if (Cone == 'R') {
            totalCost = totalCost + 0.5;
        } else if (Cone == 'W') {
            totalCost = totalCost + 1;
        }
        printf("Do you want sprinkles? (Y/N): ");
        scanf(" %c", &Sprinkles);
        if (Sprinkles == 'Y') {
            totalCost = totalCost + 0.75;
        }

    } else if (scoops == 3) {
        totalCost = 4.50;
        printf("You ordered 3 scoops. Total cost: $%.2f\n", totalCost);
        printf("What type of cone do you want?\nRegular costs $0.50\nWaffle costs $1.00\n");
        printf("Enter 'R' for regular and 'W' for waffle cone\n");
        scanf(" %c", &Cone);
        if (Cone == 'R') {
            totalCost = totalCost + 0.5;
        } else if (Cone == 'W') {
            totalCost = totalCost + 1;
            printf("You get a free topping!\n");
        }
        printf("Do you want sprinkles? (Y/N): ");
        scanf(" %c", &Sprinkles);
        if (Sprinkles == 'Y') {
            totalCost = totalCost + 0.75;
        }

    } else {
        printf("Invalid number of scoops. Please enter 1, 2, or 3.\n");
        return 0;
    }

    printf("Enter the day of the week (1 for Monday to 7 for Sunday): ");
    scanf("%d", &day);

    if (day == 6 || day == 7) {
        totalCost = totalCost * 0.90;
        printf("Weekend discount applied!\n");
    }

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 12) {
        totalCost = totalCost - 1.00;
        if (totalCost < 0) {
            totalCost = 0;
        }
        printf("Child discount applied!\n");
    }

    printf("Select payment method:\n1. Cash\n2. Card (adds $0.50 processing fee)\n");
    scanf("%d", &paymentMethod);

    if (paymentMethod == 2) {
        totalCost = totalCost + 0.50;
        printf("Card processing fee added.\n");
    }

    printf("Your total cost is: $%.2f\n", totalCost);

    return 0;
}
