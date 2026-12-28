class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<vector<int>> illuminatedPositions;
        for(int i=0; i<n; i++){
            if(lights[i]>0){
                int l = max(0, i-lights[i]);
                int r = min(i+lights[i], n-1);

                illuminatedPositions.push_back({l,r});
            }
        }

        sort(illuminatedPositions.begin(), illuminatedPositions.end());

        int ans = 0;
        int start = -1;

        for(int i=0; i<illuminatedPositions.size(); i++){
            int len = illuminatedPositions[i][0] - start - 1;
            start = max(illuminatedPositions[i][1],start);
            ans = ans + (len>0 ? (len+2)/3 : 0);
        }

        int len = n-start-1;
        ans = ans + (len>0 ? (len+2)/3 : 0);

        return ans;
    }
};