class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();

        if(n<1)
            return false;
        
        unordered_map<int,int> mpp;

        for(int i=0;i<n;i++){
            if(mpp.find(nums[i])!=mpp.end())
                return true;
            
            mpp[nums[i]]++;
        }

        return false;
    }
};