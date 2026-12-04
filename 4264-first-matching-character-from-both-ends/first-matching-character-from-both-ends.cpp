class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        if(n<2){
            return 0;
        }
        int i = 0;
        for(int j = n-1; j>0; --j){
            if(s[i]==s[j]){
                return i;
            }
            else {
                i++;
            }
        }
        return -1;
    }
};