#include <vector>
#include <unordered_set>
#include <iostream>
#include <string>
#include <algorithm>
// Problem: subsets 2
// Description: LeetCode-style solution for 'subsets 2'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: subsets 2
// This function implements the solution described above, using the approach in the file header.

std::vector<std::vector<int>> subsetsWithDup(std::vector<int>& nums) {
    auto num_copy = nums;
    std::sort(num_copy.begin(), num_copy.end());
    std::vector<std::vector<int>> subsets;
    subsets.push_back({});
    int start = 0, end = 0;

    for (int i = 0; i < num_copy.size(); ++i) {
        start = 0;
        if (i > 0 && num_copy[i] == num_copy[i - 1]) {
            start = end;    // only extend subsets added in the previous iteration
        }
        
        end = subsets.size();
        for (int j = start; j < end; ++j) {
            auto copy = subsets[j];
            copy.push_back(num_copy[i]);
            subsets.push_back(std::move(copy));
        } 
    }
    return subsets;
}
int main(){
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums = {1,2,2};
    auto subset = subsetsWithDup(nums);
    for (auto& s : subset){
        std::cout << "[";
        for (int k : s){
            std::cout << k << ", ";
        }
        std::cout << "]"<<std::endl;
    }
    return 0;
}

    




