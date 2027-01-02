class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    
    int find(int x){
        if(parent[x]==x) return x;

        return parent[x] = find(parent[x]);
    }

    void unionOf(int x, int y){
        int xParent = find(x);
        int yParent = find(y);

        if(xParent == yParent) return;

        if(rank[xParent] > rank[yParent]){
            parent[yParent] = xParent;
        }else if(rank[xParent] < rank[yParent]){
            parent[xParent] = yParent;
        }else{
            parent[yParent] = xParent;
            rank[xParent]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        int m = pairs.size();

        parent.resize(n);
        rank.resize(n,0);

        for(int i=0; i<n; i++){
            parent[i] = i;
        }

        vector<int> source;
        for(int i=0; i<n; i++){
            int num = s[i]-'a'+1;
            source.push_back(num);
        }

        vector<int> target;
        target = source;
        sort(target.begin(), target.end());

        for(int i=0; i<m; i++){
            unionOf(pairs[i][0], pairs[i][1]);
        }

        unordered_map<int, unordered_map<int, int>> mpp;
        for(int i=0; i<n; i++){
            int parent = find(i);
            mpp[parent][source[i]]++;
        }

        string ans = s;

        for(int i=0; i<n; i++){
            int parent = find(i);

            for(int j=1; j <= 26; j++){
                if(mpp[parent][j]>0){
                    ans[i] = char(j+'a'-1);
                    mpp[parent][j]--;
                    break;
                }
            }
        }

        return ans;
    }
};