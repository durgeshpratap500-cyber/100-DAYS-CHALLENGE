#include <stdio.h>

int main()
{
    int n, i;
    float sum = 0.0;

    int num = 2;
    int den = 3;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        sum = sum + (float)num / den;

        num += 2;
        den += 4;
    }

    printf("Approximate sum: %.2f", sum);

    return 0;
}
