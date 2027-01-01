class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());

        vector<int> prefixSum;
        int sum = 0;
        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            prefixSum.push_back(sum);
        }
        
        vector<int> ans;
        for(int i = 0; i < queries.size(); i++) {
            int maxSize = 0;
            int start = 0;
            int end = prefixSum.size()-1;
            while(start <= end) {
                int mid = start + (end-start)/2;
                if(prefixSum[mid] == queries[i]) {
                    maxSize = mid+1;
                    break;
                }
                else if(prefixSum[mid] <= queries[i]) {
                    maxSize = mid+1;
                    start = mid + 1;
                }
                else end = mid-1;
            }
            ans.push_back(maxSize);
        }

        return ans;
    }
};