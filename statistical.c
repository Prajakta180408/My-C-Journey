#include <stdio.h>

int main()
{
    int n;
    float sum = 0, average, median;
    int largest, smallest;
    int mode, maxCount = 0, count;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d numbers: ", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    average = sum / n;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    if (n % 2 != 0)
    {
        median = a[n / 2];
    }
    else
    {
        median = (a[n / 2 - 1] + a[n / 2]) / 2.0;
    }

    smallest = a[0];
    largest = a[n - 1];

    mode = a[0];

    for (int i = 0; i < n; i++)
    {
        count = 0;

        for (int j = 0; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
            }
        }

        if (count > maxCount)
        {
            maxCount = count;
            mode = a[i];
        }
    }

    printf("\nAverage = %.2f", average);
    printf("\nMedian = %.2f", median);

    if (maxCount == 1)
        printf("\nMode = No mode");
    else
        printf("\nMode = %d", mode);

    printf("\nLargest number = %d", largest);
    printf("\nSmallest number = %d\n", smallest);

    return 0;
}