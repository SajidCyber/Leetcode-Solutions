#include <cmath>
#include <string>

using namespace std;

class Solution {
private:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }

public:
    string resultingString(string s) {
        string stk;
        stk.reserve(s.size());

        for (char c : s) {
            if (!stk.empty() && isConsecutive(stk.back(), c)) {
                stk.pop_back();
            } else {
                stk.push_back(c);
            }
        }

        return stk;
    }
};