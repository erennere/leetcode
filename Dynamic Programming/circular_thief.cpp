#include <vector>
#include <iostream>
#include <algorithm>
// Problem: circular thief
// Description: LeetCode-style solution for 'circular thief'.
// Approach: Uses dynamic programming to build a solution from subproblems.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: circular thief
// This function implements the solution described above, using the approach in the file header.

std::pair<int, std::vector<int>> solveCircularThief(const std::vector<int>& houses){
    int N = houses.size();
    int total_amout {0};
    std::vector<int> indices;
    std::vector<std::vector<int>>* ptr{nullptr};

    // first can be taken, last out
    std::vector<std::vector<int>> memo_1(N+1, std::vector<int>(2, -1));
    // last can be taken, first out
    std::vector<std::vector<int>> memo_2(N+1, std::vector<int>(2, -1));

    memo_1[N-1][0] = 0;
    memo_1[N-1][1] = 0;

    memo_2[N][0] = 0;
    memo_2[N][1] = 0;

    for (int i{N-2}; i>=0; --i){
        //skip
        memo_1[i][0] = std::max({memo_1[i+1][0], memo_1[i+1][1]});
        //rob
        memo_1[i][1] = houses[i] + memo_1[i+1][0];
        }

    for (int i{N-1}; i>=1; --i){
        //skip
        memo_2[i][0] = std::max({memo_2[i+1][0], memo_2[i+1][1]});
        //rob
        memo_2[i][1] = houses[i] + memo_2[i+1][0];
        }
    
    int max_1 = std::max({memo_1[0][1], memo_1[0][0]});
    int max_2 = std::max({memo_2[1][0], memo_2[1][1]});
    if (max_1 >= max_2){
        ptr = &memo_1;
        total_amout = max_1;
    } else {
        ptr = &memo_2;
        total_amout = max_2;
    }

    int current_amount {total_amout};
    if((*ptr)[0][0] < (*ptr)[0][1]){
        indices.push_back(0);
        current_amount -= (*ptr)[0][1];
        }

    for (int i{1}; i<N; ++i){
        if ((*ptr)[i][0] == current_amount) continue;
        indices.push_back(i);
        current_amount -= (*ptr)[i][1];
    }
    return {total_amout, indices};
}

std::pair<int, std::vector<int>>
solveCircularThief(const std::vector<int>& houses)
{
    constexpr int NEG_INF = -1000000000;

    int N = houses.size();
    int total_amount = 0;
    std::vector<int> indices;
    std::vector<std::vector<int>>* ptr = nullptr;

    // Case 1: first allowed, last excluded
    std::vector<std::vector<int>> memo_1(N + 1, std::vector<int>(2, NEG_INF));
    // Case 2: last allowed, first excluded
    std::vector<std::vector<int>> memo_2(N + 1, std::vector<int>(2, NEG_INF));

    // ---------- Base cases ----------

    // memo_1: last house forbidden
    memo_1[N - 1][0] = 0;
    memo_1[N - 1][1] = NEG_INF;

    // memo_2: sentinel past-the-end
    memo_2[N][0] = 0;
    memo_2[N][1] = 0;

    // ---------- DP fill ----------

    // Case 1: range [0 ... N-2]
    for (int i = N - 2; i >= 0; --i) {
        memo_1[i][0] = std::max(memo_1[i + 1][0], memo_1[i + 1][1]);
        memo_1[i][1] = houses[i] + memo_1[i + 1][0];
    }

    // Case 2: range [1 ... N-1]
    for (int i = N - 1; i >= 1; --i) {
        memo_2[i][0] = std::max(memo_2[i + 1][0], memo_2[i + 1][1]);
        memo_2[i][1] = houses[i] + memo_2[i + 1][0];
    }

    // ---------- Choose better case ----------

    int max_1 = std::max(memo_1[0][0], memo_1[0][1]);
    int max_2 = std::max(memo_2[1][0], memo_2[1][1]);

    if (max_1 >= max_2) {
        ptr = &memo_1;
        total_amount = max_1;
    } else {
        ptr = &memo_2;
        total_amount = max_2;
    }

    // ---------- Reconstruction ----------
    int start = (ptr == &memo_2) ? 1 : 0;
    int end   = (ptr == &memo_1) ? N - 1 : N;
    for (int i = start; i < end; ) {
        if (i + 1 < ptr->size() &&
            (*ptr)[i][1] == houses[i] + (*ptr)[i + 1][0]) {
            indices.push_back(i);
            i += 2;
        } else {
            i += 1;
        }
    }

    return { total_amount, indices };
}




