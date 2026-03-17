#include <vector>
#include <unordered_map>
#include <queue>
#include <iostream>
// Problem: top frequent elements
// Description: LeetCode-style solution for 'top frequent elements'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: top frequent elements
// This function implements the solution described above, using the approach in the file header.

struct Node{
    int val;
    int count;
    Node(int val, int count) : val(val), count(count) {}
    bool operator<(const Node& b) const {return count > b.count;}
};

class Solution {
public:
    std::vector<int> topFrequent(std::vector<int>& nums) {
        std::vector<int> elements;
        int n_max {0};
        std::unordered_map<int, int> counts;
        for (int &num : nums){
            int& count = ++counts[num];
            if (count > n_max){
                elements.clear();
                elements.push_back(num);
                n_max = count;
            }
            else if (counts[num] == n_max) elements.push_back(num);
        }
        return elements;
    }

    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> counts;
        std::vector<int> elements;
        std::priority_queue<Node> pq; 
        for (int &num : nums) counts[num]++;
        for (const auto& [num, count] : counts) {
            pq.push(Node(num, count));
            if (pq.size() > k)
                pq.pop();
        }
        for (int i{0}; i < k; ++i){
            if (pq.empty()) return {};
            elements.push_back(pq.top().val); pq.pop();
        }
        return elements;
    }

    std::vector<int> topKFrequentBucketSort(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> counts;
        std::vector<std::vector<int>> buckets(nums.size()+1);
        std::vector<int> elements;
        for (int &num : nums) counts[num]++;
        for (const auto& [num, freq] : counts) buckets[freq].push_back(num);
        
        int i = buckets.size()-1;
        while (elements.size() != k && i >= 0){
            if (buckets[i].size()){
                for (const auto& num : buckets[i]) elements.push_back(num);
                } 
            i--;
        }
        return elements;
    }
};

int main(){
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> nums1 {1,1,1,2,2,3};
    std::vector<int> nums2 {1,2,1,2,1,2,3,1,3,2};
    std::vector<int> nums3 {1};

    for (auto num_arr : {nums1, nums2, nums3}){
        auto elements = Solution().topFrequent(num_arr);
        for (int& num : elements) std::cout << num << ",";
        std::cout << std::endl;
    }

    std::vector<std::vector<int>> num_arrs{nums1, nums2, nums3};
    std::vector<int> ks {2, 2, 1};

    for (int i{0}; i < num_arrs.size(); ++i){
        auto elements = Solution().topKFrequentBucketSort(num_arrs[i], ks[i]);
        for (int& num : elements) std::cout << num << ",";
        std::cout << std::endl;
    }

    for (int i{0}; i < num_arrs.size(); ++i){
        auto elements = Solution().topKFrequent(num_arrs[i], ks[i]);
        for (int& num : elements) std::cout << num << ",";
        std::cout << std::endl;
    }
    return 0;
}




