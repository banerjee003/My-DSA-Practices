class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>s;

        while(n != 1){
            if(s.find(n) != s.end()){
                return false;
            }
            s.insert(n);
            int total = 0;

            while(n > 0){
                total += (n % 10) * (n % 10);
                n /= 10;
            }
            n = total;
        }
        return true;
    }
};
