#include <array>
#include <iostream>
#include <ostream>
#include <utility>
#include <vector>
using namespace std;
vector<int> pairSum(vector<int> &vect, int target)
{
    int length = vect.size();
    vector<int> pair = {};
    // Two Pointers Approach

    int left = 0, right = length - 1;

    while (left < right)
    {
        if (vect[left] + vect[right] > target)
        {
            right--;
        }
        else if (vect[left] + vect[right] < target)
        {
            left++;
        }
        else
        {
            pair.push_back(left);
            pair.push_back(right);
            break;
        }
    }

    // for (int i = 0; i < length; i++)
    // {
    //     if (vect[left] + vect[right] == target)
    //     {
    //         pair.push_back(left);
    //         pair.push_back(right);
    //         break;
    //     }
    //     else if (vect[left] + vect[right] < target)
    //     {
    //         left++;
    //     }
    //     else
    //     {
    //         right--;
    //     }
    //     if (left == right)
    //     {
    //         break;
    //     }
    // }

    // for (int i = 0; i < length; i++)
    // {
    //     for (int j = i + 1; j < length; j++)
    //     {
    //         if ((vect.at(i) + vect.at(j)) == target)
    //         {
    //             pair.push_back(i);
    //             pair.push_back(j);
    //             return pair;
    //         }
    //     }
    // }

    return pair;
}

int main()
{
    vector<int> vect = {1, 3, 3, 5, 5, 8, 11, 20};
    vector<int> res = pairSum(vect, 19);
    cout << "vect[" << res.front() << "]" << "+" << "vect[" << res.back() << "]"
         << endl;
         
    // vector<int> vect1 = {0, 1, 2, 3, 4, 5, 6};
    // cout << vect1.max_size() << endl;
    // vect1.push_back(10);

    // cout << vect1.data() << endl;

    // cout << endl << vect1.capacity() << endl;

    // cout << vect1.size() << endl;
    // // cout << vect1.front() << endl;

    // for (int vale : vect1)
    // {
    //     cout << vale << "  ";
    // }
    // vect1.resize(char(50));

    // cout << endl << vect1.size();
    // cout << endl << vect1.capacity();
}
