class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> ds;
        fc(0,target,nums,res,ds);
        return res;
    }
private:
   void fc(int start,int target,vector<int>& arr,vector<vector<int>>& res,vector<int>& ds){
    if(start==arr.size()){   //base case if we continus pick the 1st elemnt    
        if(target==0){
            res.push_back(ds);
        }
        return ;
    }
    if(arr[start]<=target){    ///pickup the element in array as we didnt pick the index continuously
          ds.push_back(arr[start]);
          fc(start,target-arr[start],arr,res,ds);
          ds.pop_back(); //remove value from data strucure to let it get in ans array 
    }
    fc(start+1,target,arr,res,ds);

   }
};
