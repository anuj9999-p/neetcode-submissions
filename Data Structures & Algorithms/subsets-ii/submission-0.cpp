class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> arr;
        vector<int> ds;
        fooky(nums,0,arr,ds);
        return arr;
    }
private:
    void fooky(vector<int> &nums,int i,vector<vector<int>> &arr,vector<int> &ds){
        if(i>=nums.size()){
            arr.push_back(ds);
            return;
        }
        ds.push_back(nums[i]);
        fooky(nums,i+1,arr,ds);
        ds.pop_back();
        int j=i+1;
        while(j<nums.size() && nums[j]==nums[i]) j++;
        fooky(nums,j,arr,ds);
    }
};
