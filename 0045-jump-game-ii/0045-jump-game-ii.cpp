class Solution {
public:
    int jump(vector<int>& nums) {
        int coverage=0, n=nums.size(), last=0, ans=0;
        if(n==1) return 0;

        for(int i=0;i<n;i++){
            coverage=max(coverage,i+nums[i]);

            if(i==last){
                last=coverage;
                ans++;
                if(coverage>=n-1) return ans;
            }
        }

        return ans;
    }
};