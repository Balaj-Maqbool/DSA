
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

int main()
{

    int num;
    cout << "Enter a number from 0 to n: ";
    cin >> num;
    getAllPrimaryNums(num);

    //  bool res = isPrime(num);
    //  if (res)
    //      cout << num << " is a prime number" << endl;
    //  else
    //      cout << num << " is not a prime number" << endl;

    // int n = 20;
    // __int64 seq = nthFib(n);
    // cout << "Fibonnaci sequence upto " << n << " is " << seq << endl;

    // int num = 12345;
    // int res = getDigitSum(num);
    // cout << "Sum of digits of " << num << " is" << res << endl;

    return 0;
}