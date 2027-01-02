class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int maxi1 = INT_MIN, maxi2 = INT_MIN;

        for(int i=0; i<n; i++){
            if(isdigit(s[i])){
                int digit = s[i] - '0';

                if(digit > maxi1){
                    maxi2 = maxi1;
                    maxi1 = digit;
                }
                else if(digit < maxi1 && digit > maxi2){
                    maxi2 = digit;
                }
            }
        }

        return maxi2 == INT_MIN ? -1 : maxi2;
    }
};