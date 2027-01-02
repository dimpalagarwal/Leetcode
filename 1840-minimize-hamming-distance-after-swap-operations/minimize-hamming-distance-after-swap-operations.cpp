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

        if(xParent==yParent) return;

        if(rank[xParent] > rank[yParent]){
            parent[yParent] = xParent;
        }else if(rank[xParent] < rank[yParent]){
            parent[xParent] = yParent;
        }else{
            parent[xParent] = yParent;
            rank[yParent]++;
        }
    }

    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n = source.size();
        int m = allowedSwaps.size();

        parent.resize(n);
        rank.resize(n,0);

        for(int i=0; i<n; i++){
            parent[i] = i;
        }

        for(int i=0; i<m; i++){
            unionOf(allowedSwaps[i][0], allowedSwaps[i][1]);
        }

        unordered_map<int, unordered_map<int, int>> mpp;
        for(int i=0; i<n; i++){
            int parent = find(i);
            mpp[parent][source[i]]++;
        }

        int hammingDistance = 0;
        for(int i=0; i<n; i++){
            int parent = find(i);
            if(mpp[parent][target[i]]>0){
                mpp[parent][target[i]]--;
            }else{
                hammingDistance++;
            }
        }

        return hammingDistance;
    }
};