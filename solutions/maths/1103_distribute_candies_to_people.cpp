// ✅ Problem: Distribute Candies to People
// 🔗 Link: https://leetcode.com/problems/distribute-candies-to-people/description/
// 🗂 Topic: maths
// ⏱ Time Complexity: O()
// 💾 Space Complexity: O(num_people)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        vector<int> ans(num_people, 0);

        int give = 1;
        int i = 0;

        while (candies > 0) {
            int current = min(candies, give);

            ans[i] += current;
            candies -= current;

            give++;
            i = (i + 1) % num_people;
        }

        return ans;        
    }
};
int main() {
    Solution sol;
    // Test cases
    return 0;
}
