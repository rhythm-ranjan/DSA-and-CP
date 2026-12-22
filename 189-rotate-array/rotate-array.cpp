class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int size = (int)nums.size();
        k = k%size;

        if(k == 0) return ;

        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
        
    }
};