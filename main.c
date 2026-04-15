#include <stdio.h>
#include <stdlib.h>
#define MAX 15

int main()
{
    char original[MAX] = {'k','l','b','d','g','i','a','t','e','f','o','r','o','b','x'};
    char *ptr1, *ptr2;
    char copy[MAX];
    int i;

    // Copy original array into copy using pointers
    ptr2 = copy;
    for (ptr1 = original; ptr1 < original + MAX; ptr1++)
    {
        *ptr2 = *ptr1;
        ptr2++;
    }

    // Print original array
    printf("Original array: ");
    for (i = 0; i < MAX; i++)
    {
        printf("%c", *(original + i));
    }

    // Print copied array
    printf("\nCopied array: ");
    for (i = 0; i < MAX; i++)
    {
        printf("%c", *(copy + i));
    }

    return 0;
}
