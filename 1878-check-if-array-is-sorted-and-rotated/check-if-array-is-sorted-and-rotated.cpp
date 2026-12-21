class Solution {
public:
   int helper(vector<int>& nums,int& drops,int idx,int size){

    if(idx >= size){
        return drops;
    }   

    if(drops > 1){
        return drops;
    }

    if(nums[idx] > nums[(idx + 1)%size]){
        drops++;
    }

    return helper(nums,drops,idx+1,size);

}



bool check(vector<int>& nums){

    int drop_count = 0;
    int n = (int)nums.size();
    int drops = helper(nums,drop_count,0,n);

    return (drops > 1)?false:true;
}
};