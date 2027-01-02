// ✅ Problem: Capitalize the Title
// 🔗 Link: https://leetcode.com/problems/capitalize-the-title/description/
// 🗂 Topic: string
// ⏱ Time Complexity: O(n) where n is the length of the input string
// 💾 Space Complexity: O(n) for the result string
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>
using namespace std;

class Solution {
public:
    string capitalizeTitle(string title) {
        stringstream ss(title);
        string word, result;

        while (ss >> word) {
            if (word.length() <= 2) {
                transform(word.begin(), word.end(), word.begin(), ::tolower);
            }
            else {
                transform(word.begin(), word.end(), word.begin(), ::tolower);
                word[0] = toupper(word[0]);
            }

            if (!result.empty()) {
                result += " ";
            }

            result += word;
        }

        return result;
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
