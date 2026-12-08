/*
 * Program   : Vowel positive negative (part a)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 15
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    char ch;

    printf("enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("vowel");
            break;

        default:
            printf("consonant");
    }

    return 0;
}
