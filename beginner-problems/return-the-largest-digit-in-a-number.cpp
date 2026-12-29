class Solution {
public:
    int largestDigit(int n) {
        int rem;
        int largest = 0;
        while(n>0){
            rem = n % 10;
            if(rem > largest){
                largest = rem;
            }
            n = n /10;
        }
        return largest;
    }
    
};