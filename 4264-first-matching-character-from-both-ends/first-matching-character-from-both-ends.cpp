class Solution {
public:
    int firstMatchingIndex(string s) {
        
        
        int n = s.length();
        int minI = INT_MAX;

        for(int i=0; i<=n/2; i++){
            if(s[i] == s[n-i-1]){
                return i;
            }
        }

        return -1;
    }
};