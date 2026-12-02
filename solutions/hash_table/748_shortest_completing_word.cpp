// ✅ Problem: Shortest Completing Word
// 🔗 Link: https://leetcode.com/problems/shortest-completing-word/description/
// 🗂 Topic: hash_table
// ⏱ Time Complexity: O(P + N * (L + 26))
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    string shortestCompletingWord(string licensePlate, vector<string>& words) {

        int required[26] = {0};

        // Count required letters from licensePlate
        for (char ch : licensePlate) {
            if (isalpha(ch)) {
                required[tolower(ch) - 'a']++;
            }
        }

        string result = "";

        // Check each word
        for (string word : words) {

            int count[26] = {0};

            // Count frequency of letters in word
            for (char ch : word) {
                count[ch - 'a']++;
            }

            bool valid = true;

            // Check if all required letters are present
            for (int i = 0; i < 26; i++) {
                if (count[i] < required[i]) {
                    valid = false;
                    break;
                }
            }

            // Update shortest completing word
            if (valid && (result.empty() || word.length() < result.length())) {
                result = word;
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
