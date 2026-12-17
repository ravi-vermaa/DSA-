class Solution {
public:
    void solve(string& digits, int i, string& temp,
               vector<string>& mp, vector<string>& ans) {

        if (i == digits.size()) {
            ans.push_back(temp);
            return;
        }

        for (char ch : mp[digits[i] - '0']) {
            temp.push_back(ch);
            solve(digits, i + 1, temp, mp, ans);
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;

        if (digits.empty()) return ans;

        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        string temp = "";
        solve(digits, 0, temp, mp, ans);

        return ans;
    }
};