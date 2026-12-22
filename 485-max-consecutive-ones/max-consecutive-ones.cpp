class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
         int count = 0;
        int max_till = 0;
        for(int i=0; i<(int)nums.size(); i++){
            if(nums[i] == 1){
                count++;
            }
            else if(nums[i] == 0){
                if(count > max_till){ 
                    max_till = count;
                }    
                count = 0;
            }
        }

        if(count > max_till){ 
            max_till = count;
        }

        return max_till;

    }
};