
#include <stdio.h>
#include <time.h>

int isLeapYear(int year)
{
    return (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0));
}

int daysInMonth(int month, int year)
{
    int days[] = {31, 28, 31, 30, 31, 30,
                  31, 31, 30, 31, 30, 31};

    if (month == 2 && isLeapYear(year))
        return 29;

    return days[month - 1];
}

int main()
{
    int d, m, y;
    int cd, cm, cy;
    int days, months, years;
    time_t t;
    struct tm *now;

    t = time(NULL);
    now = localtime(&t);

    cd = now->tm_mday;
    cm = now->tm_mon + 1;
    cy = now->tm_year + 1900;

    printf("Enter date of birth (dd mm yyyy): ");
    scanf("%d %d %d", &d, &m, &y);

    if (y <= 0 || m < 1 || m > 12 ||
        d < 1 || d > daysInMonth(m, y))
    {
        printf("Invalid date");
        return 0;
    }

    if (y > cy || (y == cy && m > cm) ||
        (y == cy && m == cm && d > cd))
    {
        printf("Date of birth cannot be in the future");
        return 0;
    }

    years = cy - y;
    months = cm - m;
    days = cd - d;

    if (days < 0)
    {
        months--;

        if (cm == 1)
            days += daysInMonth(12, cy - 1);
        else
            days += daysInMonth(cm - 1, cy);
    }

    if (months < 0)
    {
        years--;
        months += 12;
    }

    printf("Age: %d years %d months %d days",
           years, months, days);

    if (m == cm && d == cd)
        printf("\nHappy Birthday!");

    return 0;
}
