class Solution {
public:
    int hammingWeight(int n) {
        //right shift
        int ans=0;
        //till n is not zero
        while(n !=0){
            //if last digit is 1 then count++
            if((n&1)==1){
                ans++;
            }
            //right shift 
            n >>=1;
        }
        return ans;
    }
};