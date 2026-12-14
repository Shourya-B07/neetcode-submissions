class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> stt;

        for(int i=0;i<nums.size();i++){
            if(stt.count(nums[i]))
                return true;
            
            stt.insert(nums[i]);
        }

        return false;
    }
};