#include <stdio.h>
int main() {
    int income, naukri, dukan_size;
    printf("ENTER WHICH TYPE OF NAUKRI YOU HAVE\n");
    printf("PRESS 1 FOR SARKARI NAUKRI\n");
    printf("PRESS 2 FOR PRIVATE NAUKRI\n");
    printf("PRESS 3 FOR DUKAN HAI HUMARI (START UP)\n");
    scanf("%d", &naukri);

    switch (naukri) {
        case 2:
            printf("ENTER THE AMOUNT OF INCOME YOU GAIN ==>\n");
            scanf("%d", &income);

            if (income >= 1100000 && income < 1800000) {
                printf("YOU ARE ELIGIBLE FOR DAHEJ MORE THAN 2500000\n");
                printf("YOU ARE EVEN ELIGIBLE FOR A 2 WHEELER VECHILE\n");
                printf("THE ARRANGMENTS FOR THE MARRAIGE WOULD BE DONE BY EITHER BRIDE SIDE OR YOUR SIDE\n");
                printf("***** ^^ YOU ARE AVG WALE DULHE RAJA ^^ *****\n");
                printf("***** ^^ WALE DULHE RAJA ^_^ *****\n"); // Fixed stray line
                break;
            } else if (income <= 1100000 && income > 500000) {
                printf("YOU ARE ELIGIBLE FOR DAHEJ MORE THAN 1000000\n");
                printf("MAY BE ELIGIBLE FOR A 2 WHEELER VECHILE\n");
                printf("THE ARRANGMENTS FOR THE MARRAIGE WOULD BE DONE BY YOUR SIDE\n");
                printf("***** ^^ YOU ARE BELOW AVG WALE DULHE RAJA ^^ *****\n");
                break;
            } else if (income <= 500000) {
                printf("YOU ARE ELIGIBLE FOR DAHEJ MORE THAN 500000\n");
                printf("NOT ELIGIBLE FOR A VECHILE\n");
                printf("THE ARRANGMENTS FOR THE MARRAIGE WOULD BE DONE BY YOUR SIDE (CONFIRM)\n");
                printf("***** ^^ YOU ARE BEKAR WALE DULHE RAJA ^^ *****\n");
                break;
            }
            break;

        case 1:
            printf("AAPKO INCOME LIKHNE KI JARURAT HI NAHI HAI HUMARI BETI AAPKI HUI\n");
            printf("YOU ARE ELIGIBLE FOR DAHEJ MORE THAN 4000000\n");
            printf("YOU ARE ELIGIBLE FOR A 4 WHEELER AND 2 WHEELER VECHILE BOTH\n");
            printf("THE ARRANGMENTS FOR THE MARRAIGE WOULD BE DONE BY BRIDE SIDE\n");
            printf("***** ^-^ YOU ARE SABSE BHADIYA WALE DULHE RAJA ^-^ *****\n");
            break;

        case 3:
            printf("PRESS 1 IF AAPKI DUKAN CHOTI HAI\n");
            printf("PRESS 2 IF AAPKI DUKAN CHOTI NHI HAI BADI HAI\n");
            scanf("%d", &dukan_size);
            switch (dukan_size) {
                case 1:
                    printf("YOU ARE ELIGIBLE FOR DAHEJ MORE THAN 500000\n");
                    printf("MAY BE ELIGIBLE FOR A 2 WHEELER VECHILE (SPLENDOR)\n");
                    printf("THE ARRANGMENTS FOR THE MARRAIGE WOULD BE DONE BY YOUR SIDE OR BRIDE SIDE\n");
                    printf("***** ^^ YOU ARE CHOTE DUKAN WALE DULHE RAJA ^^ *****\n");
                    break;
                case 2:
                    printf("YOU ARE ELIGIBLE FOR DAHEJ MORE THAN 1000000\n");
                    printf("MAY BE ELIGIBLE FOR A 2 WHEELER VECHILE (BULLET)\n");
                    printf("THE ARRANGMENTS FOR THE MARRAIGE WOULD BE DONE BY BRIDE SIDE\n");
                    printf("***** ^^ YOU ARE BADI DUKAN WALE DULHE RAJA ^^ *****\n");
                    break;
                default:
                    printf("ENTER VALID OPTION\n");
                    break;
            }
            break;

        default:
            printf("TU KUWARA HI MAREGA\n");
            break;
    }
    return 0;
}
