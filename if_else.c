#include <stdio.h>

int main() {
    int choice;
    int again;

    do {
        printf("hey there! try entering a random number! [from (1-5)]\n\n\n");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("OH DAMMMNNNNNN YOU ARE A CERTIFIED CUTIE\n\n");
        } else if (choice == 2) {
            printf("lol bad luck, try another number\n\n");
        } else if (choice == 3) {
            printf("CONGRATS! you've chosen the perfect number!\n\n");
        } else if (choice == 4) {
            printf("wah! mast mast koi toh read kar rha hai ye ^-^\n\n");
        } else if (choice == 5) {
            printf("WHO GAVE YOU PERMISSION TO BE THISSSSS PRETTY??\n\n");
        } else {
            printf("Oops! Only numbers from 1-5 allowed :)\n\n");
        }

        printf("Do you want to pick another number (1) or continue ahead (2)?\n");
        scanf("%d", &again);

    } while (again == 1);

    // Continue ahead part
    printf("\n\nMAST MAST LADKI PREDICTOR!!!!\n\n");

    printf("TWO OPTIONS: pick (1) or (2)\n\n\n");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("YAYYYY YOU PICKED THE RIGHT PERSON WOOHOOOOO ITS NONE OTHER THAN JASMEEETTTTTT\n\n");
    } else {
        printf("YAYYYY YOU PICKED THE RIGHT PERSON WOOHOOOOO ITS NONE OTHER THAN JASMEEETTTTTT\n\n");
    }

    printf("pick one (1) or (2)\n\n\n");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("maza aya naaaa???? yayyy agar aya to meko message mai bata! nhi aya to bhi bta T-T\n\n");
    } else {
        printf("aur banau aur banau? aaj ke liye itna hi :)\n\n");
    }

    return 0;
}