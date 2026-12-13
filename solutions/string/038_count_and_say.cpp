// ✅ Problem: Count and Say
// 🔗 Link: https://leetcode.com/problems/count-and-say/description/
// 🗂 Topic: string
// ⏱ Time Complexity: O(N*L)
// 💾 Space Complexity: O(L)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    string countAndSay(int n) {
        string result = "1";

        for (int i = 2; i <= n; i++) {
            string temp = "";
            int count = 1;

            for (int j = 1; j < result.length(); j++) {

                if (result[j] == result[j - 1]) {
                    count++;
                }
                else {
                    temp += to_string(count);
                    temp += result[j - 1];

                    count = 1;
                }
            }

            // Process the last group
            temp += to_string(count);
            temp += result.back();

            result = temp;
        }

        return result;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
