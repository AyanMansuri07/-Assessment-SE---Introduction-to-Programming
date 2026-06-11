#include <stdio.h>

int main()
{
    int choice, qty;
    char more;
    float totalBill = 0;

    do
    {
        printf("\n===== FOOD MENU =====\n");
        printf("1. Pizza      - Rs.250\n");
        printf("2. Burger     - Rs.120\n");
        printf("3. Sandwich   - Rs.100\n");
        printf("4. Pasta      - Rs.180\n");
        printf("5. Cold Drink - Rs.50\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        printf("Enter quantity: ");
        scanf("%d", &qty);

        switch(choice)
        {
            case 1:
                totalBill += 250 * qty;
                break;

            case 2:
                totalBill += 120 * qty;
                break;

            case 3:
                totalBill += 100 * qty;
                break;

            case 4:
                totalBill += 180 * qty;
                break;

            case 5:
                totalBill += 50 * qty;
                break;

            default:
                printf("Invalid Choice!\n");
        }

        printf("\nDo you want to order more? (Y/N): ");
        scanf(" %c", &more);

    } while(more == 'Y' || more == 'y');

    printf("\n========================");
    printf("\nFinal Bill = Rs. %.2f", totalBill);
    printf("\n========================");

    return 0;
}