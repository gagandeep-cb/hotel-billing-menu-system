#include <stdio.h>

int main()
{
    char choice, item;

    do
    {
        printf("\n<--------- WELCOME TO MY DHABA --------->\n\n");
        printf("1. Starter\n");
        printf("2. Main Course\n");
        printf("3. Dessert\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
        case '1':
            printf("\nYou chose Starter\n");
            printf("1. Soup\n");
            printf("2. French Fries\n");
            printf("3. Manchurian\n");
            printf("4. Spring Roll\n");

            printf("Select your item: ");
            scanf(" %c", &item);

            switch (item)
            {
            case '1':
                printf("You selected Soup\n");
                break;
            case '2':
                printf("You selected French Fries\n");
                break;
            case '3':
                printf("You selected Manchurian\n");
                break;
            case '4':
                printf("You selected Spring Roll\n");
                break;
            default:
                printf("Invalid item\n");
            }
            break;

        case '2':
            printf("\nYou chose Main Course\n");
            printf("1. Chicken Biryani\n");
            printf("2. Veg Fried Rice\n");
            printf("3. Noodles\n");
            printf("4. Full Meals\n");

            printf("Select your item: ");
            scanf(" %c", &item);

            switch (item)
            {
            case '1':
                printf("You selected Chicken Biryani\n");
                break;
            case '2':
                printf("You selected Veg Fried Rice\n");
                break;
            case '3':
                printf("You selected Noodles\n");
                break;
            case '4':
                printf("You selected Full Meals\n");
                break;
            default:
                printf("Invalid item\n");
            }
            break;

        case '3':
            printf("\nYou chose Dessert\n");
            printf("1. Ice Cream\n");
            printf("2. Gulab Jamun\n");
            printf("3. Chocolate Cake\n");
            printf("4. Brownie\n");

            printf("Select your item: ");
            scanf(" %c", &item);

            switch (item)
            {
            case '1':
                printf("You selected Ice Cream\n");
                break;
            case '2':
                printf("You selected Gulab Jamun\n");
                break;
            case '3':
                printf("You selected Chocolate Cake\n");
                break;
            case '4':
                printf("You selected Brownie\n");
                break;
            default:
                printf("Invalid item\n");
            }
            break;

        case '4':
            printf("\nThank you! Visit again.\n");
            break;

        default:
            printf("Invalid choice\n");
        }

    } while (choice != '4');

    return 0;
}