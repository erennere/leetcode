#include <vector>
#include <string>
#include <iostream>
// Problem: restore ip adresses
// Description: LeetCode-style solution for 'restore ip adresses'.
// Approach: Uses recursion/DFS to explore possibilities and backtrack.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: restore ip adresses
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    void dfs(const std::string& s, int i, std::string& current_ip_address, int segment_number, std::vector<std::string>& ip_addresses){
// Function: dfs
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
        int size = s.size();
        if (i == size){
            if (segment_number == 4) ip_addresses.emplace_back(current_ip_address.substr(0, current_ip_address.size()-1)); 
            return;
        }

        if (i + 1 <= size && segment_number+1<=4){
            std::string s1 = s.substr(i, 1);
            current_ip_address += s1 + '.';
            dfs(s, i+1, current_ip_address, segment_number+1, ip_addresses);
            current_ip_address = current_ip_address.substr(0, current_ip_address.size()-2);
        }

        if (i + 2 <= size && segment_number+1<=4){
            std::string s2 = s.substr(i, 2);
            if (s2[0] != '0'){
                current_ip_address += s2 + '.';
                dfs(s, i+2, current_ip_address, segment_number+1, ip_addresses);
                current_ip_address = current_ip_address.substr(0, current_ip_address.size()-3);
            }
        }

        if (i + 3 <= size && segment_number+1<=4){
            std::string s3 = s.substr(i, 3);
            if (s3[0] != '0' && std::stoi(s3) <= 255){
                current_ip_address += s3 + '.';
                dfs(s, i+3, current_ip_address, segment_number+1, ip_addresses);
                current_ip_address = current_ip_address.substr(0, current_ip_address.size()-4);
            }
        }
    }
    std::vector<std::string> restoreIpAddresses(const std::string& s) {
        std::vector<std::string> ip_addresses;
        std::string current_string;
        dfs(s, 0, current_string, 0, ip_addresses);
        return ip_addresses;
    }
};

int main(){
// Function: main
// This function implements the solution by recursion and backtracking to explore possibilities.
// The algorithm works by [detailed steps based on approach].
    std::string s {"25525511135"};
    auto results = Solution().restoreIpAddresses(s);

    for (const auto& ip_address: results) std::cout << ip_address << std::endl;
    return 0;
}




