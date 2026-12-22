// Given an array nums of size n, return the majority element.

// The majority element is the element that appears more than ⌊n / 2⌋ times. You
// may assume that the majority element always exists in the array.

// Example 1:

// Input: nums = [3,2,3]
// Output: 3
// Example 2:

// Input: nums = [2,2,1,1,1,2,2]
// Output: 2

// Constraints:

// n == nums.length
// 1 <= n <= 5 * 104
// -109 <= nums[i] <= 109
// The input is generated such that a majority element will exist in the array.

// Follow-up: Could you solve the problem in linear time and in O(1) space?

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution
{
  public:
    int majorityElement(vector<int> &nums)
    {
        // Moore's Voting Algorithm
        int length = nums.size();
        int majEl = nums[0];
        int count = 1;

        for (int i = 1; i < length; i++)
        {
            if (count == 0)
            {
                majEl = nums[i];
            }
            if (nums[i] == majEl)
            {
                count++;
            }
            else
            {
                count--;
            }
        }
        return majEl;

        /////////////////////////////////////
        // int length = nums.size();
        // sort(nums.begin(), nums.end());

        // int majEl = nums[0];
        // int count = 1;
        // for (int i = 0; i < length - 1; i++)
        // {

        //     if (nums[i] == majEl)
        //     {
        //         count++;

        //         if (count > length / 2)
        //         {
        //             break;
        //         }
        //     }
        //     else
        //     {
        //         majEl = nums[i + 1];
        //         count = 1;
        //     }
        // }
        // return majEl;

        ////////////////////////////////////////////
        // for (int i = 0; i < length; i++)
        // {
        //     int count = 1;
        //     for (int j = i + 1; j < length; j++)
        //     {
        //         if (nums[i] == nums[j])
        //         {
        //             count++;
        //         }
        //     }
        //     if (count > length / 2)
        //     {
        //         return nums[i];
        //     }
        // }
        // return 0;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {
        2, 2, 1, 1, 2, 2, 1, 1, 1, 2, 2, 2,
    };
    cout << s.majorityElement(nums) << endl;
    return 0;
}