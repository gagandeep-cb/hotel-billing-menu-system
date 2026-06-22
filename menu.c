#include <stdio.h>

int main()
{
    char choice, item, again, customer[50];
    int price = 0, quantity, total = 0, total_bill = 0;
    int table_no, payment;
    float gst, final_bill, discount = 0;

    printf("Enter Customer Name: ");
    scanf("%s", customer);

    printf("Enter Table Number: ");
    scanf("%d", &table_no);

    do
    {
        printf("\n================== WELCOME TO MY DHABA ==================\n\n");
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
            printf("1. Soup ----------> 50/-\n");
            printf("2. French Fries ----------> 80/-\n");
            printf("3. Manchurian ----------> 120/-\n");
            printf("4. Spring Roll ----------> 100/-\n");

            printf("Select your item: ");
            scanf(" %c", &item);

            switch (item)
            {
            case '1':
                price = 50;
                printf("You selected Soup\n");
                break;
            case '2':
                price = 80;
                printf("You selected French Fries\n");
                break;
            case '3':
                price = 120;
                printf("You selected Manchurian\n");
                break;
            case '4':
                price = 100;
                printf("You selected Spring Roll\n");
                break;
            default:
                printf("Invalid item\n");
                continue;
            }
            break;

        case '2':
            printf("\nYou chose Main Course\n");
            printf("1. Chicken Biryani ----------> 180/-\n");
            printf("2. Veg Fried Rice ----------> 140/-\n");
            printf("3. Noodles ----------> 130/-\n");
            printf("4. Full Meals ----------> 200/-\n");

            printf("Select your item: ");
            scanf(" %c", &item);

            switch (item)
            {
            case '1':
                price = 180;
                printf("You selected Chicken Biryani\n");
                break;
            case '2':
                price = 140;
                printf("You selected Veg Fried Rice\n");
                break;
            case '3':
                price = 130;
                printf("You selected Noodles\n");
                break;
            case '4':
                price = 200;
                printf("You selected Full Meals\n");
                break;
            default:
                printf("Invalid item\n");
                continue;
            }
            break;

        case '3':
            printf("\nYou chose Dessert\n");
            printf("1. Ice Cream ----------> 60/-\n");
            printf("2. Gulab Jamun ----------> 40/-\n");
            printf("3. Chocolate Cake ----------> 90/-\n");
            printf("4. Brownie ----------> 100/-\n");

            printf("Select your item: ");
            scanf(" %c", &item);

            switch (item)
            {
            case '1':
                price = 60;
                printf("You selected Ice Cream\n");
                break;
            case '2':
                price = 40;
                printf("You selected Gulab Jamun\n");
                break;
            case '3':
                price = 90;
                printf("You selected Chocolate Cake\n");
                break;
            case '4':
                price = 100;
                printf("You selected Brownie\n");
                break;
            default:
                printf("Invalid item\n");
                continue;
            }
            break;

        case '4':
    printf("\nThank you for visiting our Dhaba.\n");
    printf("Visit again!\n");
    return 0;

        default:
            printf("Invalid choice\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        total = price * quantity;
        total_bill = total_bill + total;

        printf("Item Total: %d\n", total);
        printf("Current Total Bill: %d\n", total_bill);

        printf("\nDo you want to order more? (y/n): ");
        scanf(" %c", &again);

    } while (again == 'y' || again == 'Y');

    gst = total_bill * 0.18;

    if (total_bill > 500)
    {
        discount = total_bill * 0.10;
    }
    else
    {
        discount = 0;
    }

    final_bill = total_bill + gst - discount;

    while (1)
    {
        printf("\nSelect Payment Method:\n");
        printf("1. Cash\n");
        printf("2. UPI\n");
        printf("3. Card\n");
        printf("Enter your choice: ");
        scanf("%d", &payment);

        if (payment == 1 || payment == 2 || payment == 3)
        {
            break;
        }
        else
        {
            printf("Invalid Payment Method! Please choose again.\n");
        }
    }

    printf("\n================ FINAL BILL ================\n");
    printf("Customer Name : %s\n", customer);
    printf("Table Number  : %d\n", table_no);
    printf("Total Bill    : %d\n", total_bill);
    printf("GST (18%%)     : %.2f\n", gst);
    printf("Discount      : %.2f\n", discount);
    printf("Final Bill    : %.2f\n", final_bill);

    if (payment == 1)
        printf("Payment Method: Cash\n");
    else if (payment == 2)
        printf("Payment Method: UPI\n");
    else if (payment == 3)
        printf("Payment Method: Card\n");

    printf("\nThank you for visiting our Dhaba.\n");
    printf("We hope you enjoyed your meal.\n");
    printf("Visit again!\n");

    return 0;
}