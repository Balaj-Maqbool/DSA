
#include <iostream>
using namespace std;

void largestInArray(const int &size, int *arr)
{
    cout << sizeof(arr)<<"  "<<size << endl; // 8 byte of pointers 
    int largest = INT_MIN;
    int smallest = INT_MAX;
    for (int i = 0; i < size; i++)
    {
        largest = max(largest, arr[i]);
        smallest = min(smallest, arr[i]);
    }
    // cout << largest << " , " << smallest << endl;

    for (int i = 0; i < size; i++)
    {
        if (largest == arr[i])
        {
            // cout << i << endl;
        }
        if (smallest == arr[i])
        {
            // cout << i << endl;
        }
        arr[i] *= 10;
    }

    return;
}

int main()
{
    const int size = 8;
    int arr[size] = {1, 2, 3, 4, 5, 6, 10, 1000};
    largestInArray(size, arr);

    // cout << arr << endl;
    cout << sizeof(arr) << endl;

    // cout << "Length of array is : " << sizeof(arr) / sizeof(int) << endl;

    // for (int i = 0; i < size; i++)
    // {
    //     cout << i << "th-> " << arr[i] << endl;
    // }
}