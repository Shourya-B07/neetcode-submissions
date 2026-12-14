class Solution {
public:
    typedef pair<int,int> p;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<p,vector<p>,greater<p>> pq;
        vector<int> ans;
        unordered_map<int ,int> freq;

        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }

        for(auto& it : freq){
            pq.push({it.second,it.first});
            if(pq.size()>k)
                pq.pop();
        }

        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};
