// Last updated: 12/13/2026, 5:34:27 PM
1class Solution {
2public:
3    string removeOccurrences(string s, string part) {
4        string resultStack;
5        int targetLength = part.size();
6        char targetEndChar = part.back();
7
8        for (char currentChar : s) {
9            resultStack.push_back(currentChar);
10
11            if (currentChar == targetEndChar && resultStack.size() >= targetLength) {
12                if (resultStack.substr(resultStack.size() - targetLength) == part) {
13                    resultStack.erase(resultStack.size() - targetLength);
14                }
15            }
16        }
17        return resultStack;
18    }
19};