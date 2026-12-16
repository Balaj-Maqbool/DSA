#include <climits>
#include <iostream>
#include <limits>
using namespace std;

int main()
{

    // ===== variables and their types (Primitive) =====

    // int num = 'l';
    // float dec = 2.67f;
    // bool val = false;
    // cout << "\n" << val << "\n";
    // int d;
    // cin >> d;
    // cout << d << endl;

    // double bigNum = 2000.7;

    // cout << "The double value is : " << bigNum << endl << "\n";

    // cout << "memory in bytes of int " << sizeof(num) << "\n";
    // cout << "memory in bytes of float " << sizeof(dec) << "\n";
    // cout << "memory in bytes of double " << sizeof(bigNum) << "\n";
    // cout << "float max: " << std::numeric_limits<float>::max() << '\n';
    // cout << "int max: " << std::numeric_limits<int>::max() << '\n';
    // cout << "double max: " << std::numeric_limits<double>::max() << '\n';

    // cout << "long max: " << std::numeric_limits<long>::max() << '\n';
    // cout << "double long max: " << std::numeric_limits<double long>::max()
    //      << '\n';
    // cout << "long long max: " << std::numeric_limits<long long>::max() <<
    // '\n';

    // int age = 20;
    // cin >> age;
    // cout << age << "\n";

    // ==== Type casting (Implicit / Explicit) ====

    // int num1 = 'a';
    // cout << "\n" << num1 << "\n";

    // double num2 = 5;
    // double dec2 = 2.0f;

    // int result = num2 / dec2;
    // cout << result << "\n";

    // char ch1 = 'a';
    // int num3 = ch1;
    // cout << (num3 == ch1) << endl;

    // ==== Data Type Modifiers

    cout << " Size of int : " << sizeof(long long int) << endl;
    cout << " Size of short : " << sizeof(short) << endl;
    cout << " Size of long : " << sizeof(long) << endl;
    cout << " Size of float : " << sizeof(float) << endl;

    cout << " Size of double : " << sizeof(double) << endl;
    cout << " Size of long long : " << sizeof(long long) << endl;

    cout << "unsigned variable : " << unsigned(-10)
         << " and signed : " << signed(10) << endl;

    // unsigned is only for 0 and  positive numbers
    cout << "int  max signed: " << std::numeric_limits<signed int>::max()
         << '\n';
    cout << "int  max unsigned: " << std::numeric_limits<unsigned int>::max()
         << '\n';

    cout << INT_MAX << endl;
    cout << INT_MIN << endl;
    cout << LONG_MAX << endl;
    cout << LONG_MIN << endl;
    cout << LONG_LONG_MAX << endl;
    cout << LONG_LONG_MIN << endl;
    return 0;
}