class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> max;
        for(int s:stones){
            max.push(s);
        }
        while(max.size()>1){
            int first=max.top();
            max.pop();
            int second=max.top();
            max.pop();
            if(second<first){
                max.push(first-second);
            }
        }
        max.push(0);
        return max.top();
    }
};
