#include <iostream>
using namespace std;

int main()
{
    int num1, num2, num3, max, min;
    cin >> num1 >> num2 >> num3;
    if (num1 > num2)
    {
        if (num1 > num3)
        {
            max = num1;
            if (num2 > num3)
            {
                min = num3;
            }
            else
            {
                min = num2;
            }
        }
        else
        {
            max = num3;
            if (num1 > num2)
            {
                min = num2;
            }
            else
            {
                min = num1;
            }
        }
    }
    else
    {
        if (num2 > num3)
        {
            max = num2;
            if (num1 > num3)
            {
                min = num3;
            }
            else
            {
                min = num1;
            }
        }
        else
        {
            max = num3;
            if (num1 > num2)
            {
                min = num2;
            }
            else
            {
                min = num1;
            }
        }
    }
    cout << min << " " << max;
    return 0;
}