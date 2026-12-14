class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int esize = static_cast<int>(edges.size());
        vector<int> parents(esize + 1);
        vector<int> sizes(esize + 1, 1);
        
        for(int i = 0; i < esize; ++i){
            parents[i] = i;
        }

        auto getParent = [&parents](int v){
            while (parents[v] != v){
                parents[v] = parents[parents[v]];
                v = parents[v];
            }
            return v;
        };
        vector<int> res;
        for(const auto& edge: edges){
            int p0 = getParent(edge[0]), p1 = getParent(edge[1]);
            if (p0 == p1){
                res = edge;
                continue;
            }
            if (sizes[p0] < sizes[p1])
                swap(p0, p1);
            parents[p1] = p0;
            sizes[p0] += sizes[p1];
        }

        return res;
    }
};
