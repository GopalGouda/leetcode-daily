// ✅ Problem: Unique Email Addresses
// 🔗 Link: https://leetcode.com/problems/unique-email-addresses/description/
// 🗂 Topic: hash_table
// ⏱ Time Complexity: O(N*M)
// 💾 Space Complexity: O(N*M)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> uniqueEmails;

        for (string email : emails) {

            int at = email.find('@');

            string local = email.substr(0, at);
            string domain = email.substr(at + 1);

            string newLocal = "";

            // Process local name
            for (char ch : local) {

                if (ch == '+')
                    break;

                if (ch != '.')
                    newLocal += ch;
            }

            // Create normalized email
            string normalized = newLocal + "@" + domain;

            uniqueEmails.insert(normalized);
        }

        return uniqueEmails.size();        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
