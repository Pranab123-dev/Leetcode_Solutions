class Solution {
public:
    int calculate(string s) {
        long total = 0;   
        long last = 0;    
        long num = 0;          
        char op = '+';    
        int n = s.size();

        for (int i = 0; i < n; i++) {
            char c = s[i];

            if (isdigit(c))
                num = num * 10 + (c - '0');

            if ((!isdigit(c) && c != ' ') || i == n - 1) {
                if (op == '+') {
                    total += last;
                    last = num;
                } else if (op == '-') {
                    total += last;
                    last = -num;
                } else if (op == '*') {
                    last *= num;
                } else {
                    last /= num;   
                }
                op = c;
                num = 0;
            }
        }
        return total + last;
    }
};