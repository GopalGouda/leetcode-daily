// ✅ Problem: Maximum Number of Balls in a Box
// 🔗 Link: https://leetcode.com/problems/maximum-number-of-balls-in-a-box/description/
// 🗂 Topic: hash_table
// ⏱ Time Complexity: O(n*d)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        vector<int> freq(50, 0);

        int ans = 0;

        for (int i = lowLimit; i <= highLimit; i++) {
            int num = i;
            int sum = 0;

            while (num > 0) {
                sum += num % 10;
                num /= 10;
            }

            freq[sum]++;

            ans = max(ans, freq[sum]);
        }

        return ans;        
    }
};
int main() {
    Solution sol;
    // Test cases
    return 0;
}
