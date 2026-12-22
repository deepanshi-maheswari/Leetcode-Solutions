class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n <= 0){
            return false;
        }
        int x = 0;
        while(pow(4,x) < n){
            x++;
        }

        if(pow(4,x) == n){
            return true;
        }

        return false;
    }
};