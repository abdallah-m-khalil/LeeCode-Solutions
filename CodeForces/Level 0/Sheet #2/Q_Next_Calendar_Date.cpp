#include <iostream>
using namespace std;

int main()
{
    int day, month, year;
    cin >> day >> month >> year;

    int days_in_month = 31;
    if (month == 2)
        days_in_month = 28;
    if (month == 4 || month == 6 || month == 9 || month == 11)
        days_in_month = 30;

    day++;
    if (day > days_in_month)
    {
        day = 1;
        month++;
        if (month > 12)
        {
            month = 1;
            year++;
        }
    }

    cout << day << " " << month << " " << year << "\n";
    return 0;
}