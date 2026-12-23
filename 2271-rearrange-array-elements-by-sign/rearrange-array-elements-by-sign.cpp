class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        
        int n = (int)nums.size();

        vector<int> v(n);
        int j = 0;
        for(int i=0; i<n; i++){
            if(nums[i] > 0){
                v[j] = nums[i];
                j = j+2; 
            }
        }

        int k = 1;
        for(int i=0; i<n; i++){
            if(nums[i] < 0){
                v[k] = nums[i];
                k = k+2; 
            }
        }

        return v;

    }
};