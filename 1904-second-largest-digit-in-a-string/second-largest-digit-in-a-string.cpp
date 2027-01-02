class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        int secMax = INT_MIN;
        int maxi = INT_MIN;

        for(int i=0; i<n; i++){
            if(s[i]-'0' >=0 && s[i]-'0' <= 9){
                if(s[i]-'0' > maxi){
                    secMax = maxi;
                    maxi = s[i]-'0';
                }else if(s[i]-'0' > secMax && s[i]-'0'!= maxi){
                    secMax = s[i]-'0';
                }
            }
        }

        return secMax==INT_MIN?-1:secMax;
    }
};