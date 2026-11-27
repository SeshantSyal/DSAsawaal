class Solution {
public:
    bool canAliceWin(int n) {
        int cnt = 2;
        int temp = n;
        for(int i = 10; i > 0; i--)
        {
            if(temp - i < 0 && cnt%2 != 0)
            {
                return true;
            }
            cnt++;
            temp = temp - i;
            if(temp < 0)
            {
                break;
            }
        }
        return false;
    }
};