#include <iostream>
using namespace std;

int main()
{

    long num;
    cout << "\n Enter a number : ";
    cin >> num;

    int count = 0;

    switch (num)
    {
    case 1:
        cout << num << " is a unit not a primary number" << endl;
        break;
    case 0:
        cout << num << " is a zero not a primary number" << endl;
        break;

    default:
    {
        if (num < 0)
        {
            cout << " A  negative number cant be prime" << endl;
            break;
        }
        for (int i = 2; i * i <= num; i++)
        {
            if (num % i == 0)
            {
                count++;
            }
        }
        if (count == 0)
            cout << num << " is a prime number" << endl;
        else
            cout << num << " is not a prime number" << endl;
        break;
    }
    }

    // ==== table of any number ===
    // int num;
    // cout << " Enter a number : ";
    // cin >> num;

    // int count = 1;

    // while (count <= 10)
    // {
    //     cout << num << " * " << count << " = " << num * count << endl;
    //     count++;
    // }

    return 0;
}