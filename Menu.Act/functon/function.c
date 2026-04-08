#include <stdio.h>
#include <string.h>
#include "function.h"

void display_storage () 
{
    FILE *fptr;

    char item[100];

    fptr = fopen("product.txt", "r");
    if (fptr == NULL) {
        printf("No item in the storage!\n");
        return;
    }
    printf("Item in Storage");
    while (fscanf(fptr, "%s", item) != EOF) {
        printf("%s\n", item);
    }
    fclose(fptr); 
}

void input_item ()
{
    FILE *fptr;

    char item[100];
    char choice;

    fptr = fopen("product.txt", "a");
    if (fptr == NULL) {
        printf("No item in the storage!\n");
        return;
    }
    do {
        printf("Enter Item: ");
        scanf("%s", item);
        fprintf(fptr, "%s\n", item);

        printf("Add another item (Y|N): ");
        scanf(" %c", &choice);
    } while (choice == 'Y' || choice == 'y');

    fclose(fptr);
    printf("\nItem Added Succesfully\n");
}

#include <stdio.h>
#include <string.h>

void trash_item () 
{
    FILE *fptr, *temp;

    char item[100], target[100];
    int found = 0;

    fptr = fopen("product.txt", "r");
    if (fptr == NULL) {
        printf("No item found!\n");
        return;
    }

    temp = fopen("temp.txt", "w");

    printf("Enter item to delete: ");
    scanf("%s", target);

    while (fscanf(fptr, "%s", item) != EOF) {
        if (strcmp(item, target) != 0) {
            fprintf(temp, "%s\n", item);
        } else {
            found = 1;
        }
    }

    fclose(fptr);
    fclose(temp);

    remove("product.txt");
    rename("temp.txt", "product.txt");

    if (found)
        printf("Trashed Item\n");
    else
        printf("No item found\n");
}