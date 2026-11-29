#include <vector>
#include <numeric>

using namespace std;

class DSU {
public:
    vector<int> parent, sz;

    explicit DSU(int n) : parent(n), sz(n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;
        ans.reserve(requests.size());

        for (const auto& req : requests) {
            int ru = dsu.find(req[0]);
            int rv = dsu.find(req[1]);

            if (ru == rv) {
                ans.push_back(true);
                continue;
            }

            bool allowed = true;
            for (const auto& rest : restrictions) {
                int rx = dsu.find(rest[0]);
                int ry = dsu.find(rest[1]);

                if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                    allowed = false;
                    break;
                }
            }

            if (allowed) {
                dsu.unite(ru, rv);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};