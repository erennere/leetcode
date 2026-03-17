#include <vector>
#include <string>
#include <algorithm> // for std::find
#include <iostream>
#include <unordered_set>
#include <unordered_map>
// Problem: word break 2
// Description: LeetCode-style solution for 'word break 2'.
// Approach: Uses a hash map for constant-time lookups and membership tests.
// Complexity: Typically O(N) time and O(N) space (depends on problem).

// Function: word break 2
// This function implements the solution described above, using the approach in the file header.

class Solution {
public:
    void wordBreakSomething(const std::string& s, const std::unordered_set<std::string>& wordDict, std::string& sentence, std::string& word, int start, std::vector<std::string>& sentences){
// Function: wordBreakSomething
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
        if (start == s.size() && wordDict.find(word)!= wordDict.end()){
            sentence += word;
            sentences.push_back(sentence);
        }; 

        for (int i{start}; i< s.size(); ++i){
            word.push_back(s[i]);
            if (wordDict.find(word) == wordDict.end()) continue;

            std::string new_sentence {sentence};

            //option 1: add word to the sentence and a space and start a new word
            new_sentence += word;
            new_sentence += ' ';
            std::string new_word;
            wordBreakSomething(s, wordDict, new_sentence, new_word, i+1, sentences);

            //option 2: continue with the same word
            wordBreakSomething(s, wordDict, sentence, word, i+1, sentences);
            break;
        }
    }

    std::vector<std::string> wordBreakFrom(int start, const std::string& s, 
                             const std::unordered_set<std::string>& wordDict,
                             std::unordered_map<int, std::vector<std::string>>& memo) {
    
        // 1️⃣ Check if result for this start index is already computed
        if (memo.count(start)) 
            return memo[start];  // reuse previous computation

        std::vector<std::string> results;
        // 2️⃣ Try every substring starting at 'start'
        for (int end {start + 1}; end <= s.size(); ++end) {
            std::string word = s.substr(start, end - start);  

            // 3️⃣ If substring is a valid word
            if (wordDict.count(word)) {
                if (end == s.size()) {
                    // 4️⃣ If this word reaches the end of the string, it's a complete sentence
                    results.push_back(word);
                } else {
                    // 5️⃣ Otherwise, recursively solve for the remainder of the string
                    std::vector<std::string> restSentences = wordBreakFrom(end, s, wordDict, memo);
                    // 6️⃣ Append current word to each sentence from the remainder
                    for (const std::string& sentence : restSentences) {
                        results.push_back(word + " " + sentence);
                    }
                }
            }
        }
        // 7️⃣ Memoize the results for this start index
        memo[start] = results;
        // 8️⃣ Return all sentences starting from 'start'
        return results;
    }

    std::vector<std::string> wordBreak(const std::string& s, const std::unordered_set<std::string>& wordDict) {
        std::vector<std::string> sentences;
        std::string sentence;
        std::string word;
        wordBreakSomething(s, wordDict, sentence, word, 0, sentences);
        return sentences;
    }
};

int main(){
// Function: main
// This function implements the solution by using a hash map for constant-time lookups.
// The algorithm works by [detailed steps based on approach].
    std::string s {"catsanddog"};
    std::unordered_set<std::string> wordDict{"cat","cats","and","sand","dog"};
    std::vector<std::string> sentences = Solution().wordBreak(s, wordDict);
    for (const std::string& elm : sentences) std::cout << elm << std::endl;
    return 0;
}




