// Last updated: 12/17/2026, 1:50:20 AM
1class Solution {
2public:
3    int minMutation(string startGene, string endGene, vector<string>& bank) {
4        unordered_set<string> st(bank.begin(), bank.end());
5        if (!st.count(endGene))
6            return -1;
7        queue<pair<int, string>> q;
8        q.push({0, startGene});
9        while (!q.empty()) {
10            auto [cnt, word] = q.front();
11            q.pop();
12            if (word == endGene)
13                return cnt;
14            for (int i = 0; i < word.size(); i++) {
15                char ch = word[i];
16                for (char c : {'A', 'C', 'G', 'T'}) {
17                    word[i] = c;
18                    if (st.count(word)) {
19                        q.push({cnt + 1, word});
20                        st.erase(word);
21                    }
22                    word[i] = ch;
23                }
24            }
25        }
26        return -1;
27    }
28};