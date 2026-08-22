class Solution {
public:
    bool search(vector<int>& nums, int target) {
        bool y=false;
        for(int i=0;i<nums.size();i++){
            if(target==nums[i])
            y=true;
        }
        return y;
    }
};