#include <iostream>
using namespace std;

long long decToBinary(long long decNum)
{
    long long binNum = 0;
    int power = 1;

    while (decNum > 0)
    {
        long long rem = decNum % 2;
        decNum = decNum / 2;
        binNum += (rem * power);
        power *= 10;
    }
    return binNum;
}

long long binToDecimal(long long binNum)
{
    long long decNum = 0;
    int power = 1;

    while (binNum > 0)
    {
        long long rem = binNum % 10;
        binNum = binNum / 10;

        decNum += (rem * power);
        power *= 2;
    }
    return decNum;
}

int main()
{
    // long long decNum;
    // cout << "Enter a whole number from 0 to n : ";
    // cin >> decNum;
    // long long binNum = decToBinary(decNum);
    // cout << "\n The binary equivalent of " << decNum << " is: " << binNum
    //      << endl;

    long long binNum1;
    cout << "Enter a Binary number from using only 0s and 1s : ";
    cin >> binNum1;
    long long decNum1 = binToDecimal(binNum1);
    cout << "\n The Decimal equivalent of " << binNum1 << " is: " << decNum1
         << endl;
    return 0;
}