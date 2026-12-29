class Solution {
  public:
    bool armstrongNumber(int n) {
        int rem;
        int sum = 0;
        int ncopy = n;
        int count = 0;
        int temp = n;
        if (temp == 0) {
            count = 1;
        }else{
            while (temp > 0) {
                temp /= 10;
                count++;
            }
        }
        temp = n;
        while(temp>0){
            rem = temp % 10;
            int power = 1;
            for(int i = 0 ; i<count ; i++){
                power*=rem;
            }
            sum +=power;
            temp = temp/10;
        }
        return sum == ncopy;
    }
};
