class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>freq;
        for(auto  x : nums){
            freq[x] ++;

        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto x : freq){
            pq.push(make_pair(x.second,x.first));
            if(pq.size() > k)
                pq.pop();
        }
            vector<int>ans;
            while(!pq.empty()){
                pair<int,int>temp = pq.top();
                pq.pop();
                ans.push_back(temp.second);
            }
        
        return ans;
    }
};