class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        int n = presum.size();

               if(n <= 1) return presum;

               int prevNum = presum[0];

               for(int i = 1; i < n; ++i){
                   int temp = presum[i];

                   presum[i] = presum[i] - prevNum;

                   prevNum = temp;
               }

               return presum;
        
    }
};