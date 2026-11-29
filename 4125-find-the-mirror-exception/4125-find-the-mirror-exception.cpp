class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s;
        for(int i:nums) s.insert(i);

        int ans=-1;
        for(int i:nums){
            string curr=to_string(i);
            reverse(curr.begin(),curr.end());
            int n=stoi(curr);

            if(s.count(n)==0){
                ans=i;
                break;
            } 
        }

        return ans;
    }
};