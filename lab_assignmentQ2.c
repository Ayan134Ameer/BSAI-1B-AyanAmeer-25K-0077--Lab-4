#include <stdio.h>
int main(){
    int ScoopNo;
    printf("How many scoops you want\n");
    scanf("%d", &ScoopNo);

    if (ScoopNo==1){
        printf("Your scoop cost $2.00 dollars\n");

    }
    else {
        printf("Please see our multi-scoop offers.");
    }
    return 0;
}