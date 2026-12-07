class Solution {
    bool check(char s)
    {
        if(isdigit(s) || (s>='a'  && s<='z' ) || (s>='A' && s<='Z'))
        {
            return true;
        }
        return false;
    }
public:
    bool isPalindrome(string s) {
       int i=0;
       int j=s.length()-1;
       while(i<j)
       {
        while(i<j && (!check(s[i])))
        {
          i++;
        }
        while(i<j && (!check(s[j])))
        {
            j--;
        }
        if(tolower(s[i]) != tolower(s[j]))
                return false;
       i++;
       j--;
       }
       return true;
    }
};
