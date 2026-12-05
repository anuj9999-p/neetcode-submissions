class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double,vector<int>>> pq{};
        vector<vector<int>> result;
        for(int i=0;i<points.size();i++){
            double distance=-1.0*(sqrt(pow(points[i][0],2)+pow(points[i][1],2)));
            pq.push({distance,points[i]});
        }
        int c=0;
        while(!pq.empty()){
            result.push_back(pq.top().second);
            pq.pop();
            c++;
            if(c==k) break;
        }
        return result;
    }
};
