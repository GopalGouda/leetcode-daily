// ✅ Problem: Most Common Word
// 🔗 Link: https://leetcode.com/problems/most-common-word/description/
// 🗂 Topic: hash_table
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: Use a hash map to count the frequency of each word and a hash set to store the banned words.

#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;

class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        // Store banned words
        unordered_set<string> bannedSet(
            banned.begin(), banned.end()
        );

        // Convert paragraph to lowercase
        for (char &ch : paragraph) {
            ch = tolower(ch);
        }

        unordered_map<string, int> mp;

        string word = "";
        string result = "";
        int maxCount = 0;

        // Extract words
        for (char ch : paragraph) {

            if (isalpha(ch)) {
                word += ch;
            }
            else {
                if (!word.empty()) {

                    if (bannedSet.find(word) == bannedSet.end()) {

                        mp[word]++;

                        if (mp[word] > maxCount) {
                            maxCount = mp[word];
                            result = word;
                        }
                    }

                    word = "";
                }
            }
        }

        // Process last word
        if (!word.empty() &&
            bannedSet.find(word) == bannedSet.end()) {

            mp[word]++;

            if (mp[word] > maxCount) {
                maxCount = mp[word];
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
