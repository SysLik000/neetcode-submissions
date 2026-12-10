class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res;
        for(size_t i = 0; i <= n; ++i){
            res.push_back(std::popcount(i));
        }
        return res;
    }
};
