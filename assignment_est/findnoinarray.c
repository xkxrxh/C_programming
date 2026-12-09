#include <stdio.h>

int main()
{

    int a[4] = {2, 11, 7, 15};
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (i == j)
            {
                continue;
            }
            else if (a[i] + a[j] == 9)
            {
                printf("Indices: %d and %d", i, j);
                break;
            }
            else
            {
                continue;
            }
        }
        break;
    }

    return 0;
}