class Solution {
public:
          int k=0;
        int removeElement(vector<int>&nums, int val){
        for(int i=0 ; i<nums.size();i++){
            
                if(nums[i]!=val){
                    nums[k]=nums[i];
                    k++;
                }
                

              

                }
                return k;
            }
            
        };
    

    
    
    