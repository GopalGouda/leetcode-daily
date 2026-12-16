// ✅ Problem: Occurrences After Bigram
// 🔗 Link: https://leetcode.com/problems/occurrences-after-bigram/description/
// 🗂 Topic: string
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <sstream>
using namespace std;


class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        stringstream ss(text);
        vector<string> words;
        vector<string> result;
        string word;

        while (ss >> word) {
            words.push_back(word);
        }

        for (int i = 0; i + 2 < words.size(); i++) {
            if (words[i] == first && words[i + 1] == second) {
                result.push_back(words[i + 2]);
            }
        }

        return result;
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
