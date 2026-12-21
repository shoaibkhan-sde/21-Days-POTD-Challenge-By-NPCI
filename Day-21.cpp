// Problem: Original Array from Prefix Sums

class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        int n = presum.size();
        
        for(int i=n-1; i>0; i--)
            presum[i] = presum[i] - presum[i-1];
            
        return presum;
    }
};
