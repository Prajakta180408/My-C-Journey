#include <stdio.h>

int main()
{
    int day, month, year;
    int days;

    printf("Enter day, month and year: ");
    scanf("%d %d %d", &day, &month, &year);

    if (month < 1 || month > 12)
    {
        printf("Invalid Date");
    }
    else
    {
        
        if (month == 2)
        {
            // Check for leap year
            if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
                days = 29;
            else
                days = 28;
        }
        else if (month == 4 || month == 6 || month == 9 || month == 11)
        {
            days = 30;
        }
        else
        {
            days = 31;
        }

        // Validate the day
        if (day >= 1 && day <= days)
            printf("Valid Date");
        else
            printf("Invalid Date");
    }

    return 0;
}