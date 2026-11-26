class Solution {
public:
    bool canAliceWin(int n) {
        int x = 10;
        bool res = false;

        while(n > 0){
            if (n - x >= 0){
                if(x % 2 == 0) res = true;
                else res = false;
            }

            n -= x;
            x--;
        }

        return res;
    }
};