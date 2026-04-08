#include <stdio.h>

int main () {
    FILE *fptr;

    char menu[100];
    char choice;

    while (1) {

        printf("\n--Menu--\n");
        printf("1. Show Product\n2. Create Product\n3. Exit\n");

        int option;
        printf("\nEnter Choice: ");
        scanf("%d", &option);

        switch (option) {

            case 1:
                fptr = fopen("product.txt", "r");
                if (fptr == NULL) {
                    printf("No product is found\n");
                    break;
                }

                printf("--Stored Product--\n");
                while (fscanf(fptr, "%s", menu) != EOF) {
                    printf("%s\n", menu);
                }
                fclose(fptr);
                break;

            case 2:
                fptr = fopen("product.txt", "a");
                if (fptr == NULL) {
                    printf("File error!\n");
                    break;
                }

                do {
                    printf("Enter Product: ");
                    scanf("%s", menu);
                    fprintf(fptr, "%s\n", menu);

                    printf("Add more product (Y/N): ");
                    scanf(" %c", &choice);

                } while (choice == 'Y' || choice == 'y');

                fclose(fptr);
                printf("Product Added\n");
                break;

            case 3:
                printf("Thanks for using our system!\n");
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}