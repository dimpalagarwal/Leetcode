class Solution {
public:
    int helperFunction(vector<int>& rods, int i, int diff, vector<vector<int>> &dp, int &sum){
        int n = rods.size();

        if(i>=n){
            if(diff==0) return 0;
            else return INT_MIN;
        }

        if(dp[i][diff+sum]!=-1) return dp[i][diff+sum];

        int takeL1 = rods[i]+helperFunction(rods, i+1, diff+rods[i], dp, sum);
        int takeL2 = rods[i]+helperFunction(rods, i+1, diff-rods[i], dp, sum);
        int notTake = helperFunction(rods, i+1, diff, dp, sum);

        return dp[i][diff+sum] = max(takeL1, max(takeL2, notTake));
    }

    int tallestBillboard(vector<int>& rods) {
        int n = rods.size();

        int sum = accumulate(rods.begin(), rods.end(), 0);

        vector<vector<int>> dp(n+1, vector<int>(2*sum+1, -1));
        int ans = helperFunction(rods, 0, 0, dp, sum);

        return ans/2;
    }
};