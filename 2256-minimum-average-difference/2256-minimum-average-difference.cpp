class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> left(n), right(n);

        left[0]=nums[0];
        for(int i=1;i<n;i++) left[i]=nums[i]+left[i-1];

        right[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--) right[i]=nums[i]+right[i+1];

        int ans, mn=INT_MAX;
        for(int i=n-1;i>=0;i--){
            int first=floor((double)left[i]/(i+1));
            int last=(i==n-1) ? 0 : floor((double)right[i+1]/(n-i-1));

            if(abs(first-last)<=mn){
                mn=abs(first-last);
                ans=i;
            }
        }

        return ans;
    }
};

// Prefix/Suffix Sum
// O(n) O(n)