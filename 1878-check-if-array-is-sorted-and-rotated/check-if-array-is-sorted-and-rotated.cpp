class Solution {
public:
   int helper(vector<int>& nums,int drops,int idx,int size){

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

    int n = (int)nums.size();
    int drops = helper(nums,0,0,n);

    return (drops > 1)?false:true;
}
};