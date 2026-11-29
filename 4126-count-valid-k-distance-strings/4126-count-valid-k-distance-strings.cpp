class Solution {
public:
    int MOD=1e9+7;
    int countValidStrings(int n, int k) {
        vector<long long> a26(n+1,1), a25(n+1,1);

        for (int i=1;i<=n;i++) {
            a26[i]=(a26[i-1]*26) % MOD;
            a25[i]=(a25[i-1]*25) % MOD;
        }

        return (a26[k]*a25[n-k]) % MOD;
    }
};