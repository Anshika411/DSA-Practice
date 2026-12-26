
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> check(101, 0);

        for(int i = 0; i < bulbs.size(); i++) {
            check[bulbs[i]] = !check[bulbs[i]];
        }

        vector<int> ans;

        for(int i = 1; i <= 100; i++) {
            if(check[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};