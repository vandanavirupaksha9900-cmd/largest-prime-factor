#include <stdio.h>

int main()
{
    int a[100], n, i;
    int sum = 0, expected;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n-1);

    for(i = 0; i < n-1; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    expected = n * (n + 1) / 2;

    printf("Missing number = %d", expected - sum);

    return 0;
}