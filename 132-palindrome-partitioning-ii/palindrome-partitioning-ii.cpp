class Solution {
public:
    int rec(int i, string& s, vector<int>& dp) {
        int n = s.size();
        if (i == n)
            return 0;

        if (dp[i] != -1)
            return dp[i];

        int minCost = INT_MAX;
        string temp = "";

        for (int j = i; j < n; j++) {
            temp += s[j];
            if (isPalindrome(temp)) {
                int cost = 1 + rec(j + 1, s, dp); // when we reach end it counts
                                                  // extra 1 + 0 so substract 1
                minCost = min(minCost, cost);
            }
        }
        return dp[i] = minCost;
    }

    int minCut(string s) {
        int n = s.size();
        if (n - 1 <= 0)
            return 0;
        vector<int> dp(n + 1, 0);

        for (int i = n-1; i >= 0; i--) {
            int minCost = INT_MAX;
            string temp = "";

            for (int j = i; j < n; j++) {
                temp += s[j];
                if (isPalindrome(temp)) {
                    int cost = 1 + dp[j + 1];
                    minCost = min(minCost, cost);
                }
            }
            dp[i] = minCost;
        }

        return dp[0] - 1;
    }

private:
    bool isPalindrome(string& s) {
        int n = s.size();
        int i = 0;
        int j = n - 1;

        while (i < j) {
            if (s[i] != s[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};