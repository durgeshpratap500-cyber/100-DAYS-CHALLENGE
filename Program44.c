#include <stdio.h>

int main()
{
    int n, i;
    float sum = 0.0;
    int num = 1, den = 2;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum += (float)num / den;

        num += 2;
        den += 2;
    }

    printf("Approximate sum: %.2f", sum);

    return 0;
}
