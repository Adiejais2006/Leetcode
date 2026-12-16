// Last updated: 12/17/2026, 1:42:06 AM
1class Solution {
2public:
3    int ladderLength(string beginWord, string endWord,
4                     vector<string>& wordList) {
5        unordered_set<string> st(wordList.begin(), wordList.end());
6        queue<pair<int, string>> q;
7        q.push({1, beginWord});
8        while (!q.empty()) {
9            auto [cnt, word] = q.front();
10            q.pop();
11            if (word == endWord)
12                return cnt;
13            for (int i = 0; i < word.size(); i++) {
14                char ch = word[i];
15                for (char c = 'a'; c <= 'z'; c++) {
16                    word[i] = c;
17                    if (st.count(word)) {
18                        q.push({cnt + 1, word});
19                        st.erase(word);
20                    }
21                    word[i] = ch;
22                }
23            }
24        }
25        return 0;
26    }
27};