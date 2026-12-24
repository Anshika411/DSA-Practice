class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        int n = mat[0].size();
        vector<pair<int,int>>rowStrengths;
        for (int i = 0; i < mat.size(); ++i) {
            int strength = accumulate(mat[i].begin(), mat[i].end(), 0);
            rowStrengths.push_back({strength, i});
        }
        sort(rowStrengths.begin(),rowStrengths.end());
        vector<int>weak;
        for(int i = 0; i<k; i++) {
            weak.push_back(rowStrengths[i].second);
        }
        return weak;
    }
};