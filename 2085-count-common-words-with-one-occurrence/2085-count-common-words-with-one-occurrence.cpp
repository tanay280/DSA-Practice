 class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        map<string, int> a, b;
        int ans = 0;

        for (string w : words1) a[w]++;
        for (string w : words2) b[w]++;

        for (string w : words1) {
            if (a[w] == 1 && b[w] == 1) ans++;
        }

        return ans;
    }
};