#include <stdio.h>

int main() {
    int scoops;
    float totalCost;

    printf("How many scoops would you like? (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) {
        totalCost = 2.00;
        printf("You ordered 1 scoop. Total cost: $%.2f\n", totalCost);
    } else if (scoops == 2) {
        totalCost = 3.50;
        printf("You ordered 2 scoops. Total cost: $%.2f\n", totalCost);
    } else if (scoops == 3) {
        totalCost = 4.50;
        printf("You ordered 3 scoops. Total cost: $%.2f\n", totalCost);
    } else {
        printf("Invalid number of scoops. Please enter 1, 2, or 3.\n");
    }

    return 0;
}
