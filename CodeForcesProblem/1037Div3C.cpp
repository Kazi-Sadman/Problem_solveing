#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>

using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        k--; // 0-based index

        vector<int> h(n);
        for (int i = 0; i < n; ++i) cin >> h[i];

        int maxH = *max_element(h.begin(), h.end());

        // Early exit if starting tower is already max
        if (h[k] == maxH) {
            cout << "YES\n";
            continue;
        }

        // Dijkstra: Min-heap of (time, index)
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        vector<int> time(n, INT_MAX); // time[i] = earliest time we can reach tower i
        time[k] = 0;
        pq.push({0, k});

        while (!pq.empty()) {
            auto [cur_time, i] = pq.top();
            pq.pop();

            if (cur_time >= h[i]) continue; // Already drowned on this tower

            for (int j = 0; j < n; ++j) {
                if (i == j) continue;

                int t = cur_time + abs(h[i] - h[j]);

                if (t < h[i] && t < h[j] && t < time[j]) {
                    time[j] = t;
                    pq.push({t, j});
                }
            }
        }

        // Check if we reached any tower with height == maxH safely
        bool ok = false;
        for (int i = 0; i < n; ++i) {
            if (h[i] == maxH && time[i] < h[i]) {
                ok = true;
                break;
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
