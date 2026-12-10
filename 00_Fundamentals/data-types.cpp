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
    // cin >> age ;
    // cout << age << "\n";

    // ==== Type casting (Implicit / Explicit) ====

    // int num1 = 'a';
    // cout << "\n" << num1 << "\n";

    // double num2 = 5;
    // double dec2 = 2.0f;

    // int result =  num2 / dec2;
    // cout << result << "\n";

    char ch1 = 'a';
    int num1 = ch1;
    cout << (num1 == ch1) << endl;

    return 0;
}