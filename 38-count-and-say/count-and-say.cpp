class Solution {
public:
    string countAndSay(int n) {
        string current = "1";

        for (int step = 2; step <= n; ++step) {
            string next;
            int i = 0;
            int len = static_cast<int>(current.size());

            while (i < len) {
                int count = 1;
                while (i + 1 < len && current[i] == current[i + 1]) {
                    ++i;
                    ++count;
                }
                next += to_string(count);
                next.push_back(current[i]);
                ++i;
            }

            current = move(next);
        }

        return current;
    }
};