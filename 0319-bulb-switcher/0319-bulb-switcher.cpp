class Solution {
public:
    int bulbSwitch(int n) {
        int ans = 0;
        if(n == 0)  return 0;
        for(int i=1; i<=n; i++){
            if(i*i > n) break;
            else ans++;
        }
        return ans;
    }
};