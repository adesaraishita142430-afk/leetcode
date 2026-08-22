class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int y;
        int max=0;
        
        for(int i=0;i<nums.size();i++){
            if(nums[i]>max){
                max=nums[i];
            }
             if(nums[i]==target){
                y=i;
            }
            else{
                
            
                for(int j=i+1;j<nums.size();j++)
                {
                    
                    
                    if(target>nums[i]&&target<nums[j]){
                        y=i+1;
                
                
                    }
                }
            }
        }
        if(target>max){
            y=nums.size();
        }
        return y;
    }
};