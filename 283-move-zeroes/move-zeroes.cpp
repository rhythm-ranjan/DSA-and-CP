class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int size = (int)nums.size();

        int count_zero = 0;
        int idx = 0;
        for(int i =0; i<size; i++){
            if(nums[i] != 0){
                nums[idx] = nums[i];
                idx++;
            }
            else{
                count_zero++;
            }
        }

        for(int i=idx ; i<idx+count_zero; i++){
            nums[i] = 0; 
        }
        
    }
};