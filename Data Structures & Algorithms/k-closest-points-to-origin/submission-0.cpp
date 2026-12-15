class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();
        
        vector<pair<int,vector<int> >>ans(n);
        for(int i=0;i<n;i++){
            int x=points[i][0];
            int y=points[i][1];
            int d= x*x + y*y;
            ans[i] = {d,points[i]};
        }

        sort(ans.begin(),ans.end());

        vector<vector<int>>final;
        for(int i=0;i<k;i++){
            final.push_back(ans[i].second);
        }
        return final;
    }
};
