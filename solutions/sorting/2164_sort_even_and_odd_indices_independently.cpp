// ✅ Problem: Sort Even and Odd Indices Independently
// 🔗 Link: https://leetcode.com/problems/sort-even-and-odd-indices-independently/description/
// 🗂 Topic: sorting
// ⏱ Time Complexity: O(n log n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> even, odd;

        // Separate even and odd indexed elements
        for (int i = 0; i < nums.size(); i++) {
            if (i % 2 == 0) {
                even.push_back(nums[i]);
            } else {
                odd.push_back(nums[i]);
            }
        }

        // Sort even indices in ascending order
        sort(even.begin(), even.end());

        // Sort odd indices in descending order
        sort(odd.begin(), odd.end(), greater<int>());

        // Merge elements back into nums
        int e = 0, o = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (i % 2 == 0) {
                nums[i] = even[e++];
            } else {
                nums[i] = odd[o++];
            }
        }

        return nums;
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
