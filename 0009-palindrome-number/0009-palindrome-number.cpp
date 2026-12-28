class Solution {
public:
    bool isPalindrome(int x) {
        long ans = 0;
        int xcopy = x;
        int rem;
        while(x> 0){
            rem = x% 10;
            ans = ans*10 + rem;
            x = x/10;
        }
        return ans == xcopy; 
    }
};