class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> tchar (128, 0);
        vector<int> win (128, 0);

        int left = 0;
        for (int i = 0; i < t.size(); i++) {
            tchar[t[i]]++;
        }

        int least = INT_MAX;
        int least1, least2, prevLeast;

        for (int i = 0; i < s.size(); i++) {
            win[s[i]]++;

            bool flag = true;

            for(int j = 0; j < 128; j++) {
                if (win[j] < tchar[j]) flag = false;
            }

            if (flag) {
                prevLeast = least;
                least = min(least, i - left + 1);
                if (prevLeast != least) {
                    least1 = left;
                    least2 = i;
                }

                while (flag) {
                    win[s[left]]--;
                    left++;
                    for(int j = 0; j < 128; j++) {
                        if (win[j] < tchar[j]) flag = false;
                    }
                    if (flag) {
                        prevLeast = least;
                        least = min(least, i - left + 1);
                        if (prevLeast != least) {
                            least1 = left;
                            least2 = i;
                        }
                    }

                }
            }
        }

        if (least == INT_MAX) return "";
        return s.substr(least1, least2 - least1 + 1);
    }
};
