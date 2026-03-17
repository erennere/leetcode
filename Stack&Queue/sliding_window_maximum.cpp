#include <vector>
#include <deque>
#include <queue>
// Problem: sliding window maximum
// Description: LeetCode-style solution for 'sliding window maximum'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: sliding window maximum
// This function implements the solution described above, using the approach in the file header.

class Solution
{
public:
    std::vector<int> maxSlidingWindow(std::vector<int> &nums, int k)
    {
        std::vector<int> results;
        std::deque<int> dq;
        if (nums.size() < k)
            return results;

        for (int i{0}; i < nums.size(); ++i)
        {
            if (!dq.empty() && dq.front() == i - k)
                dq.pop_front();

            int num = nums[i];
            while (!dq.empty() && nums[dq.back()] <= nums[i])
                dq.pop_back();
            dq.push_back(i);

            if (i >= k - 1)
                results.push_back(nums[dq.front()]);
        }
        return results;
    }
};




