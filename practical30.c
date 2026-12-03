#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];
    int choice;

    printf("1. strlen\n");
    printf("2. strcpy\n");
    printf("3. strcat\n");
    printf("4. strcmp\n");
    printf("5. strrev\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter a string: ");
            scanf("%s", a);
            printf("Length = %d", strlen(a));
            break;

        case 2:
            printf("Enter a string: ");
            scanf("%s", a);
            strcpy(b, a);
            printf("Copied string = %s", b);
            break;

        case 3:
            printf("Enter first string: ");
            scanf("%s", a);
            printf("Enter second string: ");
            scanf("%s", b);
            strcat(a, b);
            printf("Concatenated string = %s", a);
            break;

        case 4:
            printf("Enter first string: ");
            scanf("%s", a);
            printf("Enter second string: ");
            scanf("%s", b);

            if(strcmp(a, b) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        case 5:
            printf("Enter a string: ");
            scanf("%s", a);
            printf("Reverse = %s", strrev(a));
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
