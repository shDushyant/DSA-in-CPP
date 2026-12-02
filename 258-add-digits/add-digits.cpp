class Solution {
public:            //digital root formula
    int addDigits(int num) {
        if(num == 0) return 0;
        return 1 + (num - 1) % 9;
    }
};