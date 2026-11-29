
class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {

        vector<string> ans;
        int n = words.size();
        int i = 0;

        while (i < n) {

            vector<string> vec;
            int len = 0;

            while (i < n &&
                   len + words[i].size() + vec.size() <= maxWidth) {

                len += words[i].size();
                vec.push_back(words[i]);
                i++;
            }

            int count = vec.size();
            int spaces = maxWidth - len;

            string line = "";

            if (i == n || count == 1) {

                for (int j = 0; j < count; j++) {
                    line += vec[j];

                    if (j < count - 1)
                        line += ' ';
                }

                line.append(maxWidth - line.size(), ' ');
            }

            else {

                int gaps = count - 1;
                int each = spaces / gaps;
                int extra = spaces % gaps;

                for (int j = 0; j < count; j++) {

                    line += vec[j];

                    if (j < gaps) {
                        int current = each + (j < extra ? 1 : 0);
                        line.append(current, ' ');
                    }
                }
            }

            ans.push_back(line);
        }

        return ans;
    }
};
