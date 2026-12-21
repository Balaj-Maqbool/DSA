#include <cstddef>
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
  public:
    int findMaxConsecutiveOnes(vector<int> &nums)
    {
        // sliding Window
        int count = 0;
        int left = 0;

        for (int right = 0; right < nums.size(); right++)
        {
            if (nums[right] == 1)
            {
                count = max(count, right - left + 1);
            }
            else
            {
                left = right + 1;
            }

            // if (nums[i] == 1)
            // {
            //     temp++;
            // }
            // else
            // {
            //     temp = 0;
            // }
            // if (temp > count)
            // {
            //     count = temp;
            // }
        }
        return count;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 0, 1, 1, 0, 1, 1, 0};
    cout << s.findMaxConsecutiveOnes(nums) << endl;
    return 0;
}