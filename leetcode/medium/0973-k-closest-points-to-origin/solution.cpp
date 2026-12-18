class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<pair<int,int>> vp;
        // Store squared distance and index
        for(int i = 0; i < points.size(); i++) {
            int x = points[i][0];
            int y = points[i][1];
            int d = x*x + y*y;
            vp.push_back({d, i});
        }
        // Sort according to distance (ascending)
        sort(vp.begin(), vp.end());
        vector<vector<int>> ans;
        // Take first k points
        for(int i = 0; i < k; i++) {
            int idx = vp[i].second;
            ans.push_back(points[idx]);
        }
        return ans;
    }
};