
#include <iostream>
using namespace std;

int getDigitSum(int num)
{
    int digitSum = 0;
    while (num > 0)
    {
        int lastDigit = num % 10;
        digitSum += lastDigit;
        num = num / 10;
    }
    return digitSum;
}

__int64 nthFib(int num)
{
    __int64 prev2 = 0;
    __int64 prev1 = 1;
    __int64 curent = 0;
    for (int i = 1; i < num; i++)
    {

        curent = prev2 + prev1;
        prev2 = prev1;
        prev1 = curent;
    }

    return curent;
}

bool isPrime(int num)
{
    int count = 0;

    switch (num)
    {
    case 1:
        break;
    case 0:
        break;
    default:
        if (num < 0)
        {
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
        {
            return true;
        }
        else
        {
            return false;
        }
        break;
    }

    return false;
}

void getAllPrimaryNums(int nthNum)
{
    if (nthNum <= 1)
    {
        cout << "There is no Prime number between 0 and " << nthNum << endl;
        return;
    }
    cout << "All Prime Numbers between 0 and " << nthNum << " are : " << endl
         << endl;

    for (int i = 2; i <= nthNum; i++)
    {
        bool res = isPrime(i);
        if (res)
        {
            cout << i << " ,";
        }
    }
    cout << "\n \n";
    return;
}

long long digitCountOfNum(long long num)
{
    long long digitCount = 1LL;
    while (num != 0)
    {
        digitCount *= 10LL;
        num = num / 10LL;
    }
    return digitCount;
}

long long reverseOfNum(long long num)
{
    long long reversed = 0;
    while (num != 0)
    {

        int lastDigit = num % 10;
        reversed = reversed * 10 + lastDigit;
        num /= 10;
    }
    return reversed;
    ;

    // long long digitSum = 0;
    // long long pow = digitCountOfNum(num) / 10;
    // while (num != 0)
    // {
    //     int lastDigit = num % 10;
    //     digitSum += (lastDigit * pow);
    //     num = num / 10;
    //     pow /= 10;
    // }
    // return digitSum;
}

bool isEven(long long num) { return (num & 1) == 0; }
int main()
{

    // cout << digitCountOfNum(123456) << endl;

    // int num;
    // cout << "Enter a number from 0 to n: ";
    // cin >> num;
    // bool res = isEven(num);
    // switch (res)
    // {
    // case true:
    //     cout << num << " Is Even " << endl;
    //     break;
    // case false:
    //     cout << num << " Is NOT Even " << endl;
    //     break;
    // }

    // getAllPrimaryNums(num);

    //  bool res = isPrime(num);
    //  if (res)
    //      cout << num << " is a prime number" << endl;
    //  else
    //      cout << num << " is not a prime number" << endl;

    // int n = 20;
    // __int64 seq = nthFib(n);
    // cout << "Fibonnaci sequence upto " << n << " is " << seq << endl;

    long long num = 121;
    long long res = reverseOfNum(num);
    cout << (num == res) << endl;
    cout << "Reverse of " << num << " is : " << res << endl;

    return 0;
}