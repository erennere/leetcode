#include <vector>
// Problem: product of array except self
// Description: LeetCode-style solution for 'product of array except self'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: product of array except self
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        int N = nums.size();
        std::vector<int> pref(N);
        std::vector<int> suff(N);
        std::vector<int> results(N);
        pref[0] = nums[0];
        suff[N-1] = nums[N-1];
        for (int i{1}; i < N; ++i){
            pref[i] = pref[i-1]*nums[i];
            suff[N-1-i] = suff[N-i]*nums[N-1-i];
        }
        results[0] = suff[1];
        results[N-1] = pref[N-2];
        for (int i{1}; i < N-1; ++i){

            results[i] = pref[i-1] * suff[i+1];
        }
        return results;
    }

    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        int N = nums.size();
        std::vector<int> results(N, 1);

        // Compute prefix products
        int prefix = 1;
        for (int i = 0; i < N; ++i) {
            results[i] = prefix;
            prefix *= nums[i];
        }

        // Multiply by suffix products
        int suffix = 1;
        for (int i = N-1; i >= 0; --i) {
            results[i] *= suffix;
            suffix *= nums[i];
        }

        return results;
}

};




