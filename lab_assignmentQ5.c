#include <stdio.h>

int main() {
    int scoops;
    float totalCost;
    char Cone;
    char Sprinkles;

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
        printf("Your total cost is: $%.2f\n", totalCost);
        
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
        printf("Your total cost is: $%.2f\n", totalCost);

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
        }
        printf("Do you want sprinkles? (Y/N): ");
        scanf(" %c", &Sprinkles);
        if (Sprinkles == 'Y') {
            totalCost = totalCost + 0.75;
        }
        printf("Your total cost is: $%.2f\n", totalCost);
        
    } else {
        printf("Invalid number of scoops. Please enter 1, 2, or 3.\n");
    }

    return 0;
}
