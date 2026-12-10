#include <stdio.h>
int main()
{
    int r, c, i, j;

    printf("Enter rows: ");
    scanf("%d", &r);

    printf("Enter columns: ");
    scanf("%d", &c);

    for(i = 1; i <= r; i++)
    {
        for(j = 1; j <= c; j++)
        {
            printf("%d ", i*j);
        }
        printf("\n");
    }

    return 0;
}