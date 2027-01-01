class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size();

        for(int i=1; i<n; i++){
            for(int j=0; j<n; j++){
                int mini = INT_MAX;
                for(int k=0; k<n; k++){
                    if(k!=j){
                        mini = min(grid[i-1][k], mini);
                    }
                }

                grid[i][j] = grid[i][j] + mini;
            }
        }

        int ans = INT_MAX;

        for(int j=0; j<n; j++){
            ans = min(ans, grid[n-1][j]);
        }

        return ans;
    }
};