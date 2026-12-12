class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int cnt = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(nums[i] == 0) cnt++;
            if(nums[i] < 0) nums[i] = -nums[i];
        }
        if(n - cnt <= 1) return 0;
        else{
            sort(nums.begin(), nums.end());
            long long ans = 100000*(long long)nums[n-1]*(long long)nums[n-2];
            return ans;
        }
    }
};