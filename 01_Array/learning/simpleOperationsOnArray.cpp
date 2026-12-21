#include <climits>
#include <iostream>
#include <utility>
using namespace std;

int linearSearch(int arr[], int size, int target)
{
    int targetIndex = -1;
    bool found = false;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            targetIndex = i;
            found = true;
        }
    }
    return found;
}
void showArray(int arr[], int size)
{
    cout << "[";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ",";
    }
    cout << "]" << endl;
    // cout << "Sum : " << sum << endl;
    // cout << "Product : " << product << endl;
    return;
}

void reverseTheArray(int arr[], int size)
{
 // two pointers
    for (int i = 0; i < size / 2; i++)
    {
        int start = i;
        int end = size - 1 - i;

        // int a = arr[start];
        // int b = arr[end];

        // a = a ^ b;
        // b = a ^ b;
        // a = a ^ b;
        // arr[start] = a;
        // arr[end] = b;

        swap(arr[start], arr[end]);

        // int a = arr[i], b = arr[size - 1 - i];
        // a = a + b;
        // b = a - b;
        // a = a - b;
        // arr[i] = a;
        // arr[size - 1 - i] = b;
        cout << i;
    }
    showArray(arr, size);
    return;
}

pair<int, int> largestAndSmallestInArray(int arr[], int size)
{
    int largest = INT_MIN;
    int smallest = INT_MAX;
    int largeIndex, smallIndex;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
            largeIndex = i;
        }

        if (arr[i] < smallest)
        {
            smallest = arr[i];
            smallIndex = i;
        }
    }

    return {largeIndex, smallIndex};
}

void swapLargestAndSmallest(int arr[], int size)
{

    pair indexes = largestAndSmallestInArray(arr, size);

    int largeIndex = indexes.first;
    int smallIndex = indexes.second;

    swap(arr[largeIndex], arr[smallIndex]);

    showArray(arr, size);
    return;
}

void uniqueElementsinArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        bool isUnique = true;
        for (int j = 0; j < size; j++)
        {
            if (i != j && arr[i] == arr[j])
            {
                isUnique = false;
                break;
            }
        }
        if (isUnique)
        {
            cout << arr[i] << " ";
        }
    }
    return;
}

void intersectionOfTwoArrays(int arr[], int arr1[], int size1, int size2)
{
    int temp[10] = {}, k = 0;
    for (int i = 0; i < size1; i++)
    {
        for (int j = 0; j < size2; j++)
        {

            if ((arr[i] ^ arr1[j]) == 0)
            {
                bool found = linearSearch(temp, k, arr[i]);
                if (!found)
                {
                    temp[k] = arr[i];
                    k++;
                    break;
                }
            }
        }
    }
    showArray(temp, k);
    return;
}
int main()
{
    const int size = 5, size1 = 6;
    int arr[size] = {1, 7, 45, 100, 2};
    int arr1[size1] = {1, 1, 10, 1, 100, 100};
    // uniqueElementsinArray(arr, size);

    // intersectionOfTwoArrays(arr, arr1, size, size1);

    // showArray(arr, size);
    // swapLargestAndSmallest(arr, size);

    // showArray(arr, size);
    // reverseTheArray(arr, size);
    // cout << "index-> " << linearSearch(arr, size, -191917);

    return 0;
}