class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();
        //2nd-second
        priority_queue<pair<int,vector<int>>>pq;  //max heap
        for(int i=0;i<k;i++){
            int x=points[i][0];
            int y=points[i][1];
            int d=x*x + y*y;
            pq.push({d,points[i]});
        }

        for(int i=k;i<n;i++){
            int x=points[i][0];
            int y=points[i][1];
            int d=x*x + y*y;
            if( pq.top().first <= d) continue;
            else {
                pq.pop();
                pq.push({d,points[i]});
            }
        }

        vector<vector<int>>final;
        while(!pq.empty()){
            final.push_back(pq.top().second);
            pq.pop();
        }
        
        return final;
    }
};
