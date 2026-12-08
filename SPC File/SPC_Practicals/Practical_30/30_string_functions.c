/*
 * Program   : String functions
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 30
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100], temp[100];
    int ch, i, len;

    printf("enter first string: ");
    scanf("%99s", a);

    printf("enter second string: ");
    scanf("%99s", b);

    do
    {
        printf("\n1. find length");
        printf("\n2. join strings");
        printf("\n3. copy string");
        printf("\n4. compare strings");
        printf("\n5. reverse string");
        printf("\n0. exit");
        printf("\nenter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("length = %zu\n", strlen(a));
                break;

            case 2:
                strcat(a, b);
                printf("joined string = %s\n", a);
                break;

            case 3:
                strcpy(temp, a);
                printf("copied string = %s\n", temp);
                break;

            case 4:
                if (strcmp(a, b) == 0)
                {
                    printf("both strings are same\n");
                }
                else
                {
                    printf("strings are different\n");
                }
                break;

            case 5:
                strcpy(temp, a);
                len = strlen(temp);

                for (i = 0; i < len / 2; i++)
                {
                    char x = temp[i];
                    temp[i] = temp[len - i - 1];
                    temp[len - i - 1] = x;
                }

                printf("reverse string = %s\n", temp);
                break;

            case 0:
                printf("program ended\n");
                break;

            default:
                printf("wrong choice\n");
        }

    } while (ch != 0);

    return 0;
}
