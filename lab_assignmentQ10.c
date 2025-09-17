#include <stdio.h>

int main() {
    char flavor[30];
    int scoops;
    char cone;
    char sprinkles;
    int day;
    int age;
    int paymentMethod;
    float totalCost = 0;

    printf("Enter your ice cream flavor: ");
    scanf("%s", flavor);

    printf("How many scoops would you like? (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) {
        totalCost = 2.00;
    } else if (scoops == 2) {
        totalCost = 3.50;
    } else if (scoops == 3) {
        totalCost = 4.50;
    } else {
        printf("Invalid number of scoops. Please enter 1, 2, or 3.\n");
        return 0;
    }

    printf("What type of cone do you want?\nRegular costs $0.50\nWaffle costs $1.00\n");
    printf("Enter 'R' for regular and 'W' for waffle cone\n");
    scanf(" %c", &cone);
    if (cone == 'R' || cone == 'r') {
        totalCost = totalCost + 0.5;
    } else if (cone == 'W' || cone == 'w') {
        totalCost = totalCost + 1;
        if (scoops == 3) {
            printf("You get a free topping!\n");
        }
    } else {
        printf("Invalid cone type.\n");
        return 0;
    }

    printf("Do you want sprinkles? (Y/N): ");
    scanf(" %c", &sprinkles);
    if (sprinkles == 'Y' || sprinkles == 'y') {
        totalCost = totalCost + 0.75;
    }

    printf("Enter the day of the week (1 = Monday to 7 = Sunday): ");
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

    printf("Select payment method:\n1. Cash\n2. Card (+$0.50 fee)\n");
    scanf("%d", &paymentMethod);
    if (paymentMethod == 2) {
        totalCost = totalCost + 0.50;
        printf("Card processing fee applied.\n");
    }

    printf("\n----- Receipt -----\n");
    printf("Flavor: %s\n", flavor);
    printf("Scoops: %d\n", scoops);
    if (cone == 'R' || cone == 'r') {
        printf("Cone Type: Regular\n");
    } else if (cone == 'W' || cone == 'w') {
        printf("Cone Type: Waffle\n");
    }
    if (sprinkles == 'Y' || sprinkles == 'y') {
        printf("Sprinkles: Yes\n");
    } else {
        printf("Sprinkles: No\n");
    }
    if (day == 6 || day == 7) {
        printf("Weekend discount: Applied\n");
    }
    if (age < 12) {
        printf("Child discount: Applied\n");
    }
    if (paymentMethod == 2) {
        printf("Payment Method: Card (+$0.50 fee)\n");
    } else {
        printf("Payment Method: Cash\n");
    }
    printf("Total Cost: $%.2f\n", totalCost);
    printf("-------------------\n");

    return 0;
}
