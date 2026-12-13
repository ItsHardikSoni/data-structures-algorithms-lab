#include <stdio.h>

void main()
{
    int a[100], n, j, i, min, temp;

    printf("ENter number of element: ");
    scanf("%d", &n);
    printf("Enter element: \n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
            {
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Sorted element: \n");
    for (i = 0; i < n; i++)
    {
        printf("%d", a[i]);
    }
}
