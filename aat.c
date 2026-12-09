#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int price[3] = {100, 200, 150};
    int quantity[3] = {0, 0, 0};
    int choice, stock, qty, i;
    int balance = 10000;

    char *name[3] = {"TCS", "INFOSYS", "WIPRO"};

    srand(time(0));

    do
    {
        printf("\n--- STOCK MARKET GAME ---\n");
        printf("Balance: Rs.%d\n", balance);

        printf("\n1. View Stocks");
        printf("\n2. Buy Stocks");
        printf("\n3. Sell Stocks");
        printf("\n4. View Portfolio");
        printf("\n5. Next Day");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                for(i = 0; i < 3; i++)
                {
                    printf("%d. %s - Rs.%d\n",
                    i+1, name[i], price[i]);
                }
                break;

            case 2:
                printf("Enter stock number (1-3): ");
                scanf("%d", &stock);

                if(stock < 1 || stock > 3)
                {
                    printf("Invalid stock!\n");
                    break;
                }

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(qty > 0 && qty * price[stock-1] <= balance)
                {
                    balance -= qty * price[stock-1];
                    quantity[stock-1] += qty;
                    printf("Stock purchased!\n");
                }
                else
                {
                    printf("Not enough balance or invalid quantity!\n");
                }
                break;

            case 3:
                printf("Enter stock number (1-3): ");
                scanf("%d", &stock);

                if(stock < 1 || stock > 3)
                {
                    printf("Invalid stock!\n");
                    break;
                }

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(qty > 0 && qty <= quantity[stock-1])
                {
                    balance += qty * price[stock-1];
                    quantity[stock-1] -= qty;
                    printf("Stock sold!\n");
                }
                else
                {
                    printf("Invalid quantity!\n");
                }
                break;

            case 4:
                printf("\n--- MY PORTFOLIO ---\n");

                for(i = 0; i < 3; i++)
                {
                    printf("%s: %d shares\n",
                    name[i], quantity[i]);
                }

                printf("Balance: Rs.%d\n", balance);
                break;

            case 5:
                printf("\nStock prices updated!\n");

                for(i = 0; i < 3; i++)
                {
                    price[i] += (rand() % 21) - 10;

                    if(price[i] < 1)
                        price[i] = 1;

                    printf("%s: Rs.%d\n",
                    name[i], price[i]);
                }
                break;

            case 6:
                printf("Thanks for playing!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}
