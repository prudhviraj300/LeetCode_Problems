class Solution {
public:
    int secondHighest(string s) {
        int largest = INT_MIN, second = INT_MIN;

        for(char ch : s){
            if(isdigit(ch)){
                int n = ch - '0';
                if(n > largest){
                    second = largest;;
                    largest  = n;
                }else if(n > second && n != largest){
                    second = n;
                }
            }
        }

        if(second == INT_MIN){
            return -1;
        }

        return second;
    }
};