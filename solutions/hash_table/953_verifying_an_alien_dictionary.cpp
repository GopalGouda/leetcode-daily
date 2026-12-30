// ✅ Problem: Verifying an Alien Dictionary
// 🔗 Link: https://leetcode.com/problems/verifying-an-alien-dictionary/description/
// 🗂 Topic: hash_table
// ⏱ Time Complexity: O(M)) where M is the total number of characters in all words
// 💾 Space Complexity: O(1) since we only use a fixed-size array of 26 elements
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {

        int rank[26];

        for (int i = 0; i < 26; i++) {
            rank[order[i] - 'a'] = i;
        }

        for (int i = 0; i < words.size() - 1; i++) {

            string w1 = words[i];
            string w2 = words[i + 1];

            int len = min(w1.size(), w2.size());

            bool decided = false;

            for (int j = 0; j < len; j++) {

                if (w1[j] != w2[j]) {

                    if (rank[w1[j] - 'a'] >
                        rank[w2[j] - 'a']) {
                        return false;
                    }

                    decided = true;
                    break;
                }
            }

            // Check prefix only if no different character was found
            if (!decided && w1.size() > w2.size()) {
                return false;
            }
        }

        return true;
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
