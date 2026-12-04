class Solution {
public:
    bool isPalindrome(int x) {
        int digit = 0 , org = x;
        long long rem = 0;
        while(x>0){
            digit = x%10;
            rem = rem*10 + digit;
            x = x/10;
        }

        return rem == org ;
    }
};