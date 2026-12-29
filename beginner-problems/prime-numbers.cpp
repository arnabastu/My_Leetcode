class Solution {
  public:
    bool isPrime(int n) {
        int count = 0;
        for (int i = 1 ; i*i <= n; i++){
            if(n % i == 0){
                count +=1;
                if(n/i != i){
                    count +=1;
                }
            }
        }
        return count == 2;
    }
};

