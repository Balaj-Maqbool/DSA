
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

int main()
{
   int n = 20;
   __int64 seq = nthFib(n);
   cout << "Fibonnaci sequence upto " << n << " is " << seq << endl;

   int num = 12345;
   int res = getDigitSum(num);
   cout << "Sum of digits of " << num << " is" << res << endl;

   return 0;
}