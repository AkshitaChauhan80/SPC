#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], temp[200];
    int choice, i, len;

    printf("Enter a string: ");
    scanf("%s", s1);

    do {
        printf("\n1. Length (strlen)");
        printf("\n2. Copy (strcpy)");
        printf("\n3. Concatenate (strcat)");
        printf("\n4. Compare (strcmp)");
        printf("\n5. Reverse");
        printf("\n6. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %lu\n", strlen(s1));
                break;

            case 2:
                strcpy(temp, s1);
                printf("Copied string = %s\n", temp);
                break;

            case 3:
                printf("Enter string to concatenate: ");
                scanf("%s", s2);
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string = %s\n", temp);
                break;

            case 4:
                printf("Enter string to compare: ");
                scanf("%s", s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;

            case 5:
                len = strlen(s1);
                for (i = 0; i < len; i++) {
                    temp[i] = s1[len - 1 - i];
                }
                temp[len] = '\0';
                printf("Reversed string = %s\n", temp);
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}