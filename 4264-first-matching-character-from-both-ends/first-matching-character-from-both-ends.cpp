class Solution {
public:
    int firstMatchingIndex(string s) {
        
        
        int n = s.length();
        int minI = INT_MAX;

        for(int i=0; i<n; i++){
            if(s[i] == s[n-i-1]){
                minI = min(minI, i);
            }
        }

        return minI == INT_MAX ? -1 : minI;
    }
};