class Solution {
public:
    typedef long long ll;
    int maximumRobots(vector<int>& ct, vector<int>& rc, long long budget) {
        deque<int> dq;
        ll start=0,end=0,ans=0,n=ct.size(),s=0;
        while(end<n){
            s+=rc[end];
            while(!dq.empty() && ct[dq.back()]<ct[end])dq.pop_back();
            dq.push_back(end++);
            ll val = ct[dq.front()]+(end-start)*s;
            while(val>budget){
                s-=rc[start];
                if(!dq.empty() && dq.front()<=start)dq.pop_front();
                start++;
                val = (end == start?0:ct[dq.front()])+(end-start)*s;
            }
            ans=max(ans,end-start);
        }
        return ans;
    }
};