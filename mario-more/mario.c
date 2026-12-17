#include <cs50.h>
#include <stdio.h>

int main()
{

    int height = get_int("Height: ");
    while (height < 1 || height > 8)
    {
        height = get_int("Height: ");
    }

    for (int i = 1; i <= height; i++)
    {
        // Loop for space
        for (int k = 1; k <= height - i; k++)
        {
            printf(" ");
        }
        // printing hash
        for (int k = 1; k <= i * 2 + 1; k++)
        {
            if (k == i + 1)
            {
                printf("  ");
            }
            else
            {
                printf("#");
            }
        }

        printf("\n");
    }

    return 0;
}
