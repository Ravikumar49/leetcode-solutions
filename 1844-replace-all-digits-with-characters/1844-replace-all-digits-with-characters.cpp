class Solution {
public:
    char shift(char ch, int digit) {
        int i = 1;
        while(i <= digit) {
            ch++;
            i++;
        }
        return ch;
    }
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=0;i<n;i+=2) {
            char ch = s[i];
            int digit = s[i+1] - '0';
            char newCh = shift(ch, digit);
            cout << ch << endl;
            cout << digit << endl;
            cout << newCh << endl;
            s[i+1] = newCh;
        }
        return s;
    }
};