class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int esize = static_cast<int>(edges.size());
        vector<int> parents(esize + 1);
        std::iota(parents.begin(),parents.end(), 0);
        
        auto getParent = [&parents](int v){
            while (parents[v] != v){
                parents[v] = parents[parents[v]];
                v = parents[v];
            }
            return v;
        };

        vector<int> ranks(esize + 1, 0);
        for(const auto& edge: edges){
            int p0 = getParent(edge[0]), p1 = getParent(edge[1]);
            if (p0 == p1){
                return edge;
            }
            if (ranks[p0] < ranks[p1])
                swap(p0, p1);
            parents[p1] = p0;
            if (ranks[p0] == ranks[p1])
                ranks[p0]++;
        }

        return {};
    }
};
