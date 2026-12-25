class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
         unordered_map<int,int> mp;
         for(int x:nums){
            mp[x]++;
         }
         vector<int> ele;
         vector<int> freq;
         for(auto x:mp){
            ele.push_back({x.first});
            freq.push_back({x.second});
         }
         for(int i=0;i<freq.size();i++){
            for(int j=i+1;j<freq.size();j++){
                if(freq[j]>freq[i]){
                    swap(freq[i],freq[j]);
                    swap(ele[i],ele[j]);
                }
            }
         }
         vector<int> res;
         for(int i=0;i<k;i++){
            res.push_back(ele[i]);
         }
         return res;
    }
};
