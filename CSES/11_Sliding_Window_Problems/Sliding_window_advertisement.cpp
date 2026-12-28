// Problem: Sliding Window Advertisement
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/3226
// Approach: Use a monotonic stack to find the nearest smaller elements L[i] and R[i]
//           for each bar i. Each bar's max rectangle area across window start indices
//           forms up to 3 linear segments (increasing, flat, decreasing), which are
//           inserted into a Li Chao Segment Tree and queried for each window.
// Complexity: O(n log^2 n) time and O(n) space.

#include <bits/stdc++.h>
using namespace std;

const long long INF = 4e18;

struct Line {
    long long m, c;
    long long eval(long long x) const {
        return m * x + c;
    }
};

struct LiChao {
    int n;
    vector<Line> tree;

    LiChao(int size) : n(size), tree(4 * size, {0, -INF}) {}

    void add_line(int node, int l, int r, Line nw) {
        int mid = (l + r) / 2;
        bool left_better = nw.eval(l) > tree[node].eval(l);
        bool mid_better = nw.eval(mid) > tree[node].eval(mid);
        if (mid_better) {
            swap(tree[node], nw);
        }
        if (l == r) return;
        if (left_better != mid_better) {
            add_line(2 * node, l, mid, nw);
        } else {
            add_line(2 * node + 1, mid + 1, r, nw);
        }
    }

    // Add line only on range [ql, qr]
    void add_segment(int node, int l, int r, int ql, int qr, Line nw) {
        if (ql > r || qr < l) return;
        if (ql <= l && r <= qr) {
            add_line(node, l, r, nw);
            return;
        }
        int mid = (l + r) / 2;
        add_segment(2 * node, l, mid, ql, qr, nw);
        add_segment(2 * node + 1, mid + 1, r, ql, qr, nw);
    }

    long long query(int node, int l, int r, int x) {
        long long res = tree[node].eval(x);
        if (l == r) return res;
        int mid = (l + r) / 2;
        if (x <= mid) {
            return max(res, query(2 * node, l, mid, x));
        } else {
            return max(res, query(2 * node + 1, mid + 1, r, x));
        }
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;
    vector<long long> h(n);
    for (int i = 0; i < n; i++) cin >> h[i];

    // 1. Find L[i] and R[i] using a monotonic stack
    vector<int> L(n, -1), R(n, n);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && h[st.top()] >= h[i]) st.pop();
        if (!st.empty()) L[i] = st.top();
        st.push(i);
    }

    while (!st.empty()) st.pop();
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && h[st.top()] >= h[i]) st.pop();
        if (!st.empty()) R[i] = st.top();
        st.push(i);
    }

    // Number of windows: 0 to W - 1 (where W = n - k + 1)
    int W = n - k + 1;
    LiChao lct(W);

    // 2. For each board i, add its piecewise-linear contribution over window index l
    for (int i = 0; i < n; i++) {
        long long a = L[i] + 1;
        long long b = R[i] - 1;
        long long len = b - a + 1;
        long long hi = h[i];

        // Window [l, l + k - 1] overlaps [a, b] iff:
        // l in [a - k + 1, b]
        long long ql = max(0LL, a - k + 1);
        long long qr = min((long long)W - 1, b);
        if (ql > qr) continue;

        // Middle flat region endpoints
        long long m1 = min(a, b - k + 1);
        long long m2 = max(a, b - k + 1);

        // Left slope (+hi): area = hi * (l + k - a) = hi * l + hi * (k - a)
        if (ql <= m1 - 1) {
            lct.add_segment(1, 0, W - 1, ql, min(qr, m1 - 1), {hi, hi * (k - a)});
        }

        // Flat middle region (slope 0): area = hi * min(k, len)
        long long fl = max(ql, m1);
        long long fr = min(qr, m2);
        if (fl <= fr) {
            lct.add_segment(1, 0, W - 1, fl, fr, {0, hi * min((long long)k, len)});
        }

        // Right slope (-hi): area = hi * (b - l + 1) = -hi * l + hi * (b + 1)
        if (m2 + 1 <= qr) {
            lct.add_segment(1, 0, W - 1, max(ql, m2 + 1), qr, {-hi, hi * (b + 1)});
        }
    }

    // 3. Query each window l from 0 to W - 1
    for (int l = 0; l < W; l++) {
        cout << lct.query(1, 0, W - 1, l) << (l == W - 1 ? '\n' : ' ');
    }

    return 0;
}