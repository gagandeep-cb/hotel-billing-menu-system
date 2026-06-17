#include <stdio.h>

int main(){
    char op;
    printf("<--------- WELCOME TO MY DHADA--------->\n\n");
    printf(" Select the what you want----->\n");
    printf("1. Starter\n2. Main course\n3. Desser\n4. Exit\n");

    scanf(" %c", &op);

    switch (op)
    {
        case '1':
        printf("you have choosed starter\n");
        printf("1.\n2.\n3.\n4. \n ");
        break;
        case '2':
        printf("you have choosed main course\n");
        printf("1.\n2.\n3.\n4. \n ");
        break;
        case '3':
        printf("you have choosed Desser \n");
        printf("1.\n2.\n3.\n4. \n ");
        break;
        case '4':
        printf("Thank you visit again\n");
        break;
        default:
        printf("Invalid option. Please try again.\n");
    }

    return 0;
}