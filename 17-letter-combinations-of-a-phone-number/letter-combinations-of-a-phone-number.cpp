
class Solution {
public:

    void solve(int index, string &digits,
               string &path, vector<string> &ans,
               vector<string> &mapping) {

        // Base Case
        if(index == digits.size()) {
            ans.push_back(path);
            return;
        }

        // Current digit
        int num = digits[index] - '0';

        // Letters corresponding to digit
        string letters = mapping[num];

        // Try every letter
        for(int i = 0; i < letters.size(); i++) {

            // Pick
            path.push_back(letters[i]);

            // Recursive call
            solve(index + 1, digits, path, ans, mapping);

            // Backtrack
            path.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> ans;

        if(digits.empty()) return ans;

        vector<string> mapping = {
            "", "", "abc", "def",
            "ghi", "jkl", "mno",
            "pqrs", "tuv", "wxyz"
        };

        string path = "";

        solve(0, digits, path, ans, mapping);

        return ans;
    }
};