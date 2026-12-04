#include <stdio.h>

int main()
{
    int a[20], n;
    int *p;
    printf("enter n then n numbers\n");
    scanf("%d\n%d", &n, &a[0]);
    p = &a[0];
    for (int i = 1; i < n; i++)
    {
        scanf("%d", &a[i]);
        if (*p < a[i])
        {
            *p += a[i];
            a[i] = *p - a[i];
            *p = *p - a[i];
        }
    }
    printf("max number is :%d", *p);
}