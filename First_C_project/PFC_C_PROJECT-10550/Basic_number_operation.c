#include <stdio.h>

/* function to print numbers from 1 to n */
void printNumbers(int n)
{
    int i;

    printf("\nNumbers from 1 to %d are:\n", n);
    for (i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
}

/* function to print even numbers up to n */
void printEvenNumbers(int n)
{
    int i;

    printf("\nEven numbers up to %d are:\n", n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

/* function to print odd numbers up to n */
void printOddNumbers(int n)
{
    int i;

    printf("\nOdd numbers up to %d are:\n", n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main()
{
    int choice;
    int n;

    /* display menu */
    printf("Menu Driven Program - Number Operations\n");
    printf("--------------------------------------\n");
    printf("1. Print numbers from 1 to N\n");
    printf("2. Print even numbers up to N\n");
    printf("3. Print odd numbers up to N\n");
    printf("4. Exit\n");

    /* ask user for choice */
    printf("\nEnter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter value of N: ");
            scanf("%d", &n);
            printNumbers(n);
            break;

        case 2:
            printf("Enter value of N: ");
            scanf("%d", &n);
            printEvenNumbers(n);
            break;

        case 3:
            printf("Enter value of N: ");
            scanf("%d", &n);
            printOddNumbers(n);
            break;

        case 4:
            printf("\nExiting program.\n");
            break;

        default:
            printf("\nInvalid choice.\n");
            break;
    }

    return 0;
}
