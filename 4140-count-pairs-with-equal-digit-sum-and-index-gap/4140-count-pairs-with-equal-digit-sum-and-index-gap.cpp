class Solution {
public:
    int digitSum(int n) {
        int sum=0;
        while(n>0) {
            sum+=n%10;
            n/=10;
        }
        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();

        for(int &i:nums) i=digitSum(i);

        unordered_map<int,int> freq;
        long long ans=0;

        for(int i=0;i<n;i++){
            if(i>=d) freq[nums[i-d]]++;
            ans+=freq[nums[i]];
        }

        return ans;
    }
};