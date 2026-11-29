class Solution {
public:
bool ispla(int num)
{
    if(num <= 0)
        return false;

    while(num % 5 == 0)
        num /= 5;

    return num == 1;
}
int check(int i,string s)
{
    if(i>=s.length())return 0;
    if(s[i] == '0')
            return INT_MAX;
    long long temp = 0;
        int mini = INT_MAX;

        for(int j = i; j < s.length(); j++)
        {
            temp = temp * 2 + (s[j] - '0');

            if(ispla(temp))
            {
                int next = check(j + 1, s);

                if(next != INT_MAX)
                {
                    mini = min(mini, 1 + next);
                }
            }
        }

        return mini;
}
    int minimumBeautifulSubstrings(string s) {
        if(s[0]=='0')return -1;
        int ans = check(0, s);
        return ans == INT_MAX ? -1 : ans;
    }
};