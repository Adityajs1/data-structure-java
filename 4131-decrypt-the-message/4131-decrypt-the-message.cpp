class Solution {
public:
    string decryptMessage(string s) {
        string num = "";
        string curr = "";
        string ans = "";
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (s[i] <= 'z' && s[i] >= 'a') {
                curr += s[i];
            } else if (s[i] <= '9' && s[i] >= '0') {
                num += s[i];
            } else if(s[i] == ' '){

                int numm = stoi(num);
                numm = numm%26;
                for (int j = 0; j < curr.size(); j++) {
                    ans += (curr[j] - 'a' - numm + 26) % 26 + 'a';
                }
                ans += ' ';
                num = "";
                curr = "";
            }
        }

        int numm = stoi(num);
        numm = numm%26;
        for (int j = 0; j < curr.size(); j++) {
            ans += (curr[j] - 'a' - numm + 26) % 26 + 'a';
        }

        return ans;
    }
};