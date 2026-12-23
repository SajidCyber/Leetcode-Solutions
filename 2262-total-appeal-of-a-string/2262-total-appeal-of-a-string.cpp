#include <array>
#include <string>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        array<int, 26> last_pos;
        last_pos.fill(-1);

        long long cur_appeal = 0;
        long long total_appeal = 0;

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            int idx = s[i] - 'a';
            cur_appeal += i - last_pos[idx];
            last_pos[idx] = i;
            total_appeal += cur_appeal;
        }

        return total_appeal;
    }
};