#include <iostream>
#include <bits/stdc++.h>

using namespace std;

vector<vector<pair<uint8_t, string>>> inp() {
    const int n = 10;
    vector<vector<pair<uint8_t, string>>> adj(n);
    int t;
    cin >> t;
    while(t--) {
        int u, v;
        string id;
        cin >> u >> v;
        cin >> ws;
        getline(cin, id);
        adj[u].emplace_back(v, id);
    }
    return adj;
}




vector<vector<string>> idk(const vector<vector<pair<uint8_t, string>>>& adj) {
    const auto n = adj.size();
    vector<vector<string>> allc;
    if (n == 0) return allc;
    if (n == 1) {
        for (const auto& [to, eid]: adj[0])
            if (to == 0) allc.push_back({eid});
        return allc;
    }
    vector<vector<string>> cid(n);
    for (int u = 1; u < n; ++u)
        for (const auto& [to, eid]: adj[u])
            if (to == 0) cid[u].emplace_back(eid);
    vector<string> cur;
    cur.reserve(n);
    uint16_t fm = (1u<<n) - 1;
    auto dfs = [&](auto& self, uint8_t u, uint16_t vm) -> void {
        if (vm == fm) {
            for (auto& cleid: cid[u]) {
                cur.push_back (cleid);
                allc.push_back (cur);
                cur.pop_back();
            }
            return;
        }
        for (const auto& [v, eid]: adj[u])
            if (!(vm & (1u << v))) {
                cur.push_back (eid);
                self(self, v, vm | (1u << v));
                cur.pop_back();
            }
    };
    dfs(dfs, 0, 1u);
    return allc;
}


int main() {
    srand(time(0));
    auto adj = inp();
    auto a = idk(adj);
    const auto n = a.size();
    int idx = rand() % n;

    for (auto&e : a[idx])
        cout << e << endl;

}


