
#include <iostream>
using namespace std;

bool isNumberPowerOfTwo(unsigned long long);
unsigned long long pow(int base, int exp)
{
    if (base > 0 && exp == 0)
    {
        return 1;
    }
    unsigned long long result = 1;

    for (int i = 0; i < exp; i++)
    {
        result *= base;
    }
    return result;
}
int main()
{

    // cout << (7 & 5) << endl;
    // cout << (7 | 5) << endl;
    // cout << (7 ^ 5) << endl;
    // cout << (9 ^ 6) << endl;
    // cout << (~7) << endl;
    // cout << (~-8) << endl;
    // cout << (10 << 2) << endl; //(a * 2^b) 40
    // cout << (10 >> 2) << endl; // / (a / 2^b)

    // operator precedence in notes.

    // cout << 1 % 2 << "      " << 1 / 2;

    for (int i = 0; i < 1; i++)
    {
        unsigned long long num;
        cout << "enter a positive number : ";
        cin >> num;
        bool res = isNumberPowerOfTwo(num);

        if (res)
        {
            cout << num << " is a power of 2 " << endl;
        }
        else
        {
            cout << num << " is  not a Power of 2 " << endl;
        }
    }
    
    return 0;
}

bool isNumberPowerOfTwo(unsigned long long num)
{
    return (num > 0 && (num & (num - 1ULL)) == 0);

    // unsigned long long guess = 1ULL;

    // while (guess <= num && guess > 0)
    // {

    //     if (guess == num)
    //     {
    //         return true;
    //     }
    //     guess = guess << 1;
    // }
    // return false;

    // if (num == 1ULL)
    // {
    //     return true;
    // }

    // unsigned long long p = 0ULL;
    // unsigned long long guess = 2ULL << p;
    // while (guess <= num)
    // {
    //     if (guess == num)
    //     {
    //         return true;
    //     }
    //     p++;
    //     guess = 2 << p;
    // }
    // return false;

    // unsigned long long p = 1;
    // unsigned long long guess = 2 * p;
    // while (guess <= num)
    // {
    //     if (guess == num)
    //     {
    //         return true;
    //     }
    //     p *= 2;
    //     guess = 2 * p;
    // }
    // return false;

    // if (num == 0)
    // {
    //     return false;
    // }
    // if (num == 1)
    // {
    //     return true;
    // }
    // while (num > 1)
    // {
    //     int rem = num % 2;
    //     num /= 2;
    //     if (rem == 1)
    //     {
    //         return false;
    //     }
    // }
    // return true;
}