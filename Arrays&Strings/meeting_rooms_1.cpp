#include <algorithm>
#include <vector>
#include <utility>
#include <cassert>
#include <iostream>
// Problem: meeting rooms 1
// Description: LeetCode-style solution for 'meeting rooms 1'.
// Approach: Sorts the input and uses two-pointer or binary search patterns to build the answer.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: meeting rooms 1
// This function implements the solution described above, using the approach in the file header.

bool meeting_rooms_1(const std::vector<std::pair<int, int>>& meetings){
    if (meetings.size() <= 1) return true;
    auto meetings_copy (meetings);
    std::sort(meetings_copy.begin(), meetings_copy.end(), [&](std::pair<int, int>& a, std::pair<int, int>& b){return a.first < b.first;});
    bool result{true};
    for (int i{1}; i<meetings_copy.size(); i++){
        if (meetings_copy[i].first < meetings_copy[i-1].second){
            result = false;
            break;
        }
    }
    return result;
}

void test_meeting_rooms_1() {
// Function: test_meeting_rooms_1
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
    // 1. Empty input
    {
        std::vector<std::pair<int,int>> meetings{};
        assert(meeting_rooms_1(meetings) == true);
    }

    // 2. Single meeting
    {
        std::vector<std::pair<int,int>> meetings{{1, 5}};
        assert(meeting_rooms_1(meetings) == true);
    }

    // 3. Non-overlapping meetings (already sorted)
    {
        std::vector<std::pair<int,int>> meetings{
            {1, 3},
            {3, 5},
            {5, 8}
        };
        assert(meeting_rooms_1(meetings) == true);
    }

    // 4. Non-overlapping meetings (unsorted)
    {
        std::vector<std::pair<int,int>> meetings{
            {5, 8},
            {1, 3},
            {3, 5}
        };
        assert(meeting_rooms_1(meetings) == true);
    }

    // 5. Simple overlap
    {
        std::vector<std::pair<int,int>> meetings{
            {1, 4},
            {2, 5}
        };
        assert(meeting_rooms_1(meetings) == false);
    }

    // 6. Multiple overlaps
    {
        std::vector<std::pair<int,int>> meetings{
            {1, 10},
            {2, 3},
            {4, 5}
        };
        assert(meeting_rooms_1(meetings) == false);
    }

    // 7. Touching endpoints (valid)
    {
        std::vector<std::pair<int,int>> meetings{
            {1, 2},
            {2, 3},
            {3, 4}
        };
        assert(meeting_rooms_1(meetings) == true);
    }

    // 8. Same start time
    {
        std::vector<std::pair<int,int>> meetings{
            {1, 4},
            {1, 2}
        };
        assert(meeting_rooms_1(meetings) == false);
    }

    std::cout << "All tests passed ✅\n";
}

int main(){
// Function: main
// This function implements the solution by sorting the input and using two-pointer techniques.
// The algorithm works by [detailed steps based on approach].
    test_meeting_rooms_1();
    return 0;
}




