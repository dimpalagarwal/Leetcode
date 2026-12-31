class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        int m = shifts.size();

        vector<int> nums(n, 0);
        for(int i=0; i<m; i++){
            int l = shifts[i][0];
            int r = shifts[i][1];
            int x = shifts[i][2]==0?-1:1;

            nums[l]+=x;
            if(r<n-1) nums[r+1]-=x;
        }

        for(int i=1; i<n; i++){
            nums[i] = nums[i]+nums[i-1];
        }

        string ans = "";
        for(int i=0; i<n; i++){
            char ch = s[i];
            int move = nums[i];

            char ansCh;
            if(move>0) ansCh = 'a'+((ch-'a'+move)%26);
            else if(move==0) ansCh = ch;
            else ansCh = 'z'-(('z'-ch-move)%26);

            ans.push_back(ansCh);
        }

        return ans;
    }
};