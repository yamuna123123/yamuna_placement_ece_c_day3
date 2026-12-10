#include <stdio.h>
int main()
{
    int n, i;
    int even = 0, odd = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
            even = even + i;
        else
            odd = odd + i;
    }

    printf("Sum of Even = %d\n", even);
    printf("Sum of Odd = %d", odd);

    return 0;
}