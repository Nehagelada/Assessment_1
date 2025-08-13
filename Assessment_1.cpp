#include <stdio.h>
#include <string.h>
#include <ctype.h>  // For isdigit(), isspace()

void menu();

int main()
{
    int choice = 0;

    char str1[100], str2[100], copy[100];
    
    do
    {
        menu();
        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);
        while ((getchar()) != '\n'); // Clear input buffer

        switch (choice)
        {
            case 1: // Reverse string
            {
                printf("Enter Your String: ");
                gets(str1);
                int len = strlen(str1);
                printf("Reversed string: ");
                for (int i = len - 1; i >= 0; i--)
                    printf("%c", str1[i]);
                printf("\n");
                break;
            }

            case 2: // Concatenation
            {
                printf("Enter 1st String: ");
                gets(str1);
                printf("Enter 2nd String: ");
                gets(str2);
                strcat(str1, str2);
                printf("Concatenated String: %s\n", str1);
                break;
            }

            case 3: // Palindrome
            {
                printf("Enter a string: ");
                gets(str1);
                int len = strlen(str1);
                int isPalindrome = 1;
                for (int i = 0; i < len / 2; i++)
                {
                    if (str1[i] != str1[len - 1 - i])
                    {
                        isPalindrome = 0;
                        break;
                    }
                }
                if (isPalindrome)
                    printf("It is a Palindrome\n");
                else
                    printf("It is Not a palindrome\n");
                break;
            }

            case 4: // Copy string
            {
                printf("Enter a string: ");
                gets(str1);
                strcpy(copy, str1);
                printf("Copied string: %s\n", copy);
                break;
            }

            case 5: // Length of string
            {
                printf("Enter a string: ");
                gets(str1);
                printf("Length: %lu\n", strlen(str1));
                break;
            }

            case 6: // Frequency of character
            {
                char ch;
                printf("Enter a string: ");
                gets(str1);
                printf("Enter character to find frequency: ");
                scanf("%c", &ch);
                int count = 0;
                for (int i = 0; str1[i] != '\0'; i++)
                {
                    if (str1[i] == ch)
                        count++;
                }
                printf("Frequency of '%c': %d\n", ch, count);
                break;
            }

            case 7: // Vowels & consonants
            {
                int v = 0, c = 0;
                printf("Enter a string: ");
                gets(str1);
                for (int i = 0; str1[i] != '\0'; i++)
                {
                    if (strchr("aeiouAEIOU", str1[i]))
                        v++;
                    else if (isalpha(str1[i]))
                        c++;
                }
                printf("Vowels: %d\nConsonants: %d\n", v, c);
                break;
            }

            case 8: // Blank spaces & digits
            {
                int spaces = 0, digits = 0;
                printf("Enter a string: ");
                gets(str1);
                for (int i = 0; str1[i] != '\0'; i++)
                {
                    if (isspace(str1[i]))
                        spaces++;
                    else if (isdigit(str1[i]))
                        digits++;
                }
                printf("Spaces: %d\nDigits: %d\n", spaces, digits);
                break;
            }

            case 9:
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    while (choice != 9);

    return 0;
}

void menu()
{
    printf("\n===== STRING MENU =====\n");
    printf("1. Reverse a string\n");
    printf("2. Concatenation\n");
    printf("3. Palindrome\n");
    printf("4. Copy a string\n");
    printf("5. Length of the string\n"); 
    printf("6. Frequency of character in a string\n");
    printf("7. Find number of vowels and consonants\n");
    printf("8. Find number of blank spaces and digits\n");
    printf("9. Exit\n");
}

