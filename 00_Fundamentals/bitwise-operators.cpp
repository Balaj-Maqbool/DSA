#include <iostream>
using namespace std;

int main()
{
    cout << (7 & 5) << endl;
    cout << (7 | 5) << endl;
    cout << (7 ^ 5) << endl;
    cout << (9 ^ 6) << endl;
    cout << (~7) << endl;
    cout << (~-8) << endl;
    cout << (10 << 2) << endl; //(a * 2^b) 40 
    cout << (10 >> 2) << endl; // / (a / 2^b)

    // operator precedence in notes.

    return 0;
}