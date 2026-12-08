class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long x=LLONG_MAX;
        int n=nums.size();
        int ans=0;
        long long firstsum=0;
        long long totalsum=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        for(int i=0;i<n;i++){
            firstsum+=nums[i];
            long long secondsum = totalsum - firstsum;

            long long avg1 = firstsum / (i + 1);
            long long avg2 = (i == n-1) ? 0 : secondsum / (n-i-1);

            long long y = abs(avg1 - avg2);

            if(y < x){
                x = y;
                ans = i;
            }
        }
        return ans;
    }
};