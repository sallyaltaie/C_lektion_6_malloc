#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char continueChoice;
    
    do {
        char type;
        size_t n;
        int *arr = NULL;
        float *farr = NULL;

        printf("\nDo you want to enter (i)nteger or (f)loat values? ");
        if (scanf(" %c", &type) != 1 || (type != 'i' && type != 'I' 
            && type != 'f' && type != 'F'))
        {
            fprintf(stderr, "Invalid choice. Exiting.\n");
            return 1;
        }

        printf("How many values do you want to enter? ");
        if (scanf("%zu", &n) != 1)
        {
            fprintf(stderr, "Invalid number.\n");
            return 1;
        }
        
        if (n == 0)
        {
            printf("Nothing to do (n = 0).\n");
        }
        else if (type == 'i' || type == 'I') {
            arr = calloc(n, sizeof(int));
            if (!arr) {
                fprintf(stderr, "Can't find memory to allocate.\n");
                return 1;
            }

            for (size_t i = 0; i < n; i++) {
                int value;
                do
                {
                    printf("Enter a positive integer %zu: ", i + 1);
                    if (scanf("%d", &value) != 1) {
                        fprintf(stderr, "Invalid input.\n");
                        free(arr);
                        return 1;
                    }
                    if (value <= 0)
                        printf("Only positive values allowed! Try again.\n");
                } while (value <= 0); // Continue until positive value
                arr[i] = value; // Save the positive value
            }

            // Print final array
            printf("Final array: ");
            for (size_t i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");

            free(arr);
            arr = NULL;
        }
        else if (type == 'f' || type == 'F')
        {
            farr = calloc(n, sizeof(float));
            if (!farr)
            {
                fprintf(stderr, "Can't find memory to allocate.\n");
                return 1;
            }

            for (size_t i = 0; i < n; i++)
            {
                float value;
                do
                {
                    printf("Enter a positive float %zu: ", i + 1);
                    if (scanf("%f", &value) != 1)
                    {
                        fprintf(stderr, "Invalid input.\n");
                        free(farr);
                        return 1;
                    }
                    if (value <= 0)
                    {
                        printf("Only positive values allowed! Try again.\n");
                    }
                } while (value <= 0); // Continue until positive value

                farr[i] = value; // Save the positive value
            }

            // Print final array
            printf("Final array: ");
            for (size_t e = 0; e < n; e++)
            {
                printf("%.2f ", farr[e]);
            }
            printf("\n");

            free(farr);
            farr = NULL;
        }

        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &continueChoice);
        
    } while (continueChoice == 'y' || continueChoice == 'Y');
    
    printf("Goodbye!\n");
    return 0;
}
