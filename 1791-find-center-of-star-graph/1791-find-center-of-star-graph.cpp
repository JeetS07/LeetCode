class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> s;
        s.insert(edges[0][0]);
        s.insert(edges[0][1]);

        if(s.count(edges[1][0])!=0) return edges[1][0];
        else return edges[1][1];
    }
};