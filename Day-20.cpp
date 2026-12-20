// Problem: Longest Common Substring

class Solution {
  public:
    int longCommSubstr(string& s1, string& s2) {
        int m = s1.size();
        int n = s2.size();
        
        vector<int> dp(n+1, 0);
        int maxLength = 0;
        
        for(int i=1; i<=m; i++){
            for(int j=n; j>=1; j--){
                if(s1[i-1] == s2[j-1]){
                    dp[j] = dp[j-1] + 1;
                    maxLength = max(maxLength, dp[j]);
                } else{
                    dp[j] = 0;
                }
            }
        }
        return maxLength;
    }
};
