#include <stdio.h>

struct Event
{
    char name[50];
    char date[20];
    char venue[50];
    char coordinator[50];
};

int main()
{
    struct Event e[10];
    int choice, count = 0, i;

    while (1)
    {
        printf("\n===== COLLEGE EVENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Event\n");
        printf("2. Display Events\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count < 10)
                {
                    printf("Enter Event Name: ");
                    scanf(" %[^\n]", e[count].name);

                    printf("Enter Date: ");
                    scanf(" %[^\n]", e[count].date);

                    printf("Enter Venue: ");
                    scanf(" %[^\n]", e[count].venue);

                    printf("Enter Coordinator Name: ");
                    scanf(" %[^\n]", e[count].coordinator);

                    count++;
                    printf("\nEvent added successfully!\n");
                }
                else
                {
                    printf("Event storage is full!\n");
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo events available!\n");
                }
                else
                {
                    printf("\n===== EVENT DETAILS =====\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("\nEvent %d\n", i + 1);
                        printf("Name: %s\n", e[i].name);
                        printf("Date: %s\n", e[i].date);
                        printf("Venue: %s\n", e[i].venue);
                        printf("Coordinator: %s\n",
                               e[i].coordinator);
                    }
                }
                break;

            case 3:
                printf("\nThank you!\n");
                return 0;

            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}