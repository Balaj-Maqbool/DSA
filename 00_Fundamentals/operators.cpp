// ==== All operators in C++ ====


#include <iostream>
using namespace std;

int main()
{
    // Arithmetic operators
    int a = 10;
    int b = 20;
    cout << "Arithmetic operators:" << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;
    cout << "a % b = " << a % b << endl;

    // Comparison operators
    cout << "\nComparison operators:" << endl;
    cout << "a == b = " << (a == b) << endl;
    cout << "a != b = " << (a != b) << endl;
    cout << "a > b = " << (a > b) << endl;
    cout << "a < b = " << (a < b) << endl;
    cout << "a >= b = " << (a >= b) << endl;
    cout << "a <= b = " << (a <= b) << endl;

    // Logical operators
    cout << "\nLogical operators:" << endl;
    cout << "a && b = " << (a && b) << endl;
    cout << "a || b = " << (a || b) << endl;
    cout << "!a = " << !a << endl;

    // Bitwise operators
    // cout << "\nBitwise operators:" << endl;
    // cout << "a & b = " << (a & b) << endl;
    // cout << "a | b = " << (a | b) << endl;
    // cout << "a ^ b = " << (a ^ b) << endl;
    // cout << "~a = " << ~a << endl;
    // cout << "a << b = " << (a << b) << endl;
    // cout << "a >> b = " << (a >> b) << endl;

    // Assignment operators
    cout << "\nAssignment operators:" << endl;
    int c = 10;
    c += 10;
    cout << "c += 10 = " << c << endl;
    c -= 10;
    cout << "c -= 10 = " << c << endl;
    c *= 10;
    cout << "c *= 10 = " << c << endl;
    c /= 10;
    cout << "c /= 10 = " << c << endl;
    c %= 10;
    cout << "c %= 10 = " << c << endl;

    // Increment and decrement operators
    cout << "\nIncrement and decrement operators:" << endl;
    cout << "c++ = " << c++ << endl;
    cout << "++c = " << ++c << endl;
    cout << "c-- = " << c-- << endl;
    cout << "--c = " << --c << endl;

    // Ternary operator
    cout << "\nTernary operator:" << endl;
    cout << "(a > b ? a : b) = " << (a > b ? a : b) << endl;

    return 0;
}