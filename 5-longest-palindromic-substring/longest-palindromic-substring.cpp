
class Solution {
public:
    int t[1001][1001];
    bool check(string&s , int i ,int j)
    {
        if(i >= j)
        {
            return 1;
        }
        if(t[i][j] != -1)
        {
            return t[i][j]; 
        }
        if(s[i] == s[j])
        {
            return t[i][j] =  check(s,i+1,j-1);
        }
        return t[i][j] = false;
    }
    string longestPalindrome(string s)
     {
        memset(t,-1,sizeof(t));
        int n = s.length();
        int maxlen = INT_MIN;
        int startingpoint = -1;
        for(int i =0;i<n;i++)
        {
            for(int j = i;j<n;j++)
            {
                if(check(s,i,j) == true)// if palindrome
                {
                    if(j-i+1 > maxlen)// check if length of new substring is greater than maxlen
                    {
                        maxlen = j-i+1;
                        startingpoint = i;
                    }
                }
            }
        }
        return s.substr(startingpoint,maxlen);
    }
};