class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int m = queries.size();

        vector<int> diff(n,0); //always keep in mind that using this technique we have to first make a difference array and then have to add the negative net change of that difference array with the original array with corresponding to each index

        for(int i=0; i<m; i++){
            int l = queries[i][0];
            int r = queries[i][1];

            diff[l]-=1;
            if(r<n-1) diff[r+1]+=1;
        }

        for(int i=1; i<n; i++){
            diff[i] = diff[i-1]+diff[i];
        }

        for(int i=0; i<n; i++){
            if((nums[i]+diff[i])>0) return false;
        }

        return true;
    }
};