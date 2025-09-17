#include <stdio.h>
int main(){
    int Flavour_no;
    printf("Enter 1 to choose Vanilla\n");
    printf("Enter 2 to choose Chocolate\n");
    printf("Enter 3 to choose Starwbeery\n");
    scanf("%d", &Flavour_no);
    switch (Flavour_no)
    {
    case 1:
    printf("You selected Vanilla\n");
    break;
    case 2:
    printf("You selected Chocolate\n");
    break;
    case 3:
    printf("You selected Strawberry\n");
    break;
    
    default:
    printf("Invalid Flavour\n");
        break;
    }
 return 0;
}