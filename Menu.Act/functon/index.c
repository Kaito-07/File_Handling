#include <stdio.h>
#include "function.h"

int main()
{
    while (1)
    {
        printf("\n--Menu--\n");
        printf("1. Display Item\n2. Input item\n3. Delete Item\n4. Edit Item\n5. Exit\n");

        int option;
        printf("\nEnter Choice: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            display_storage();
            break;
        case 2:
            input_item();
            break;
        case 3:
            trash_item();
        case 4:
        case 5:
        default:
        }

        return 0;
    }
}