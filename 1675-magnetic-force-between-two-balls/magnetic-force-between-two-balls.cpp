class Solution {
public:
    bool canPlace(int mid, vector<int> &position, int m){
        int placed = 1;
        int lastPlaced = position[0];

        for(int i=1; i<position.size(); i++){
            if(position[i]-lastPlaced >= mid){
                lastPlaced = position[i];
                placed++;
            }
        }

        return placed >= m;
    }

    int maxDistance(vector<int>& position, int m) {
        int n = position.size();

        sort(position.begin(), position.end());

        int start = 1;
        int end = position[n-1] - position[0];

        int ans = -1;

        while(start<=end){
            int mid = start+(end-start)/2;

            if(canPlace(mid, position, m)){
                ans = mid;
                start = mid+1;
            }else{
                end = mid-1;
            }
        }

        return ans;
    }
};