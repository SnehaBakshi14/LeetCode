#include<bits/stdc++.h>
class Solution {
public:
    bool check(string&s , int i ,int j)
    {
        if(i >= j)
        {
            return true;
        }
        if(s[i] == s[j])
        {
            return check(s,i+1,j-1);
        }
        return false;
    }
    string longestPalindrome(string s)
     {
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