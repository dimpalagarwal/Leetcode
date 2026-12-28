class Solution {
public:
    int mod = 1e9+7;
    bool check(int mid, vector<int> &nums){
        int n = nums.size();
        long long base = *max_element(nums.begin(), nums.end())+1;

        unordered_map<long long, bool> mpp;

        int l = 0;
        int r = mid-1;
        long long hash = 0;

        for(int i=0; i<mid-1; i++){
            hash = (hash*base + nums[i])%mod;
        }

        long long power = 1;
        for(int i=0; i<mid-1; i++){
            power = (power*base)%mod;
        }

        while(r<n){
            hash = (hash*base + nums[r])%mod;
            if(mpp.find(hash)!=mpp.end()){
                mpp[hash] = false;
            }else{
                mpp[hash] = true;
            }

            hash = (hash-(nums[l]*power)%mod + mod)%mod;
            l++;
            r++;
        }

        for(auto &it: mpp){
            if(it.second==true) return true;
        }

        return false;
    }

    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        int s = 1;
        int e = n;

        int ans = -1;

        while(s<=e){
            int mid = s + (e-s)/2;

            if(check(mid, nums)){
                ans = mid;
                e = mid-1;
            }else{
                s = mid+1;
            }
        }

        return ans;
    }
};