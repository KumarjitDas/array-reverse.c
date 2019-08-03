#include <stdio.h>

void
ArrayReverse(int *array, int length)
{
    for (int i = 0; i < (length / 2); ++i)
    {
        int temp       = array[i];
        int end_idx    = length - 1 - i;
        array[i]       = array[end_idx];
        array[end_idx] = temp;
    }
}

void
ArrayPrint(int *array, int length)
{
    for (int i = 0; i < length; ++i)
    {
        printf("%d", array[i]);
        if (i < (length - 1)) { printf(", "); }
    }
    printf("\n");
}

int
main()
{
    int array[5];
    int length = sizeof(array) / sizeof(*array);

    printf("Enter %d elements:\n", length);

    for (int i = 0; i < length; ++i)
    {
        printf("%d: ", i + 1);
        scanf("%d", &array[i]);
    }

    ArrayReverse(array, length);
    ArrayPrint(array, length);

    return 0;
}
