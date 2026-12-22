class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j = 0;
        vector<int> en;
        int i = 1;
        int k = 1;
        en.push_back(nums[0]);

        while( i != (int)nums.size()){
            
            if(nums[i] != nums[j]){
                k++;
                j = i;
                en.push_back(nums[j]);
            }

            i++;
        }

        for (int i = 0; i < k; i++) {
            nums[i] = en[i];
        }

        return k;

    }
};