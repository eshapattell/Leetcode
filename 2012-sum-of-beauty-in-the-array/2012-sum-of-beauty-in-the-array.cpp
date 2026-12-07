class Solution {
public:
    int sumOfBeauties(vector<int>& nums) {
        int n = nums.size(), maxi = nums[0], mini = nums[n - 1];
        vector<int> left(n , 0);
        for(int i = 1; i < n; ++i){
            left[i] = maxi;
            maxi = max(maxi , nums[i]);
        }
        int sum = 0;
        for(int i = n - 2; i > 0; --i){
            int val = nums[i];
            if(left[i] < val && val < mini) sum += 2;
            else if(nums[i - 1] < val && val < nums[i + 1]) ++sum;
            mini = min(mini , val);
        }
        return sum;
    }
};