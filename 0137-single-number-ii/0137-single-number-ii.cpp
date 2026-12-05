class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;

        for(int i=0;i <=31;i++){
            int temp = (1<<i);
            int zeros=0;
            int ones=0;
            for(int val : nums){
                if((val & temp) == 0){
                    zeros++;
                }else{
                    ones++;
                }
            }
            if(ones%3==1){
                ans= (ans | (temp));
            }
        }
        return ans;
    }
};