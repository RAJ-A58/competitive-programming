// Problem: Sliding Window Cost
// CSES Problem Set - Sliding Window Problems
// Link: https://cses.fi/problemset/task/1077
// Approach: Maintain two balanced multisets (low and high) with running sums sumL
//           and sumR so med = *low.rbegin() is always the median. Total cost to
//           equalize the window to med is (|low| * med - sumL) + (sumR - |high| * med).
// Complexity: O(n log k) time and O(n) space.

#include <bits/stdc++.h>
using namespace std;

multiset<long long> low, high;
long long sumL = 0, sumR = 0;

void balance() {
    // If low has too many elements, move its largest to high
    if (low.size() > high.size() + 1) {
        long long x = *low.rbegin();
        low.erase(prev(low.end()));
        sumL -= x;

        high.insert(x);
        sumR += x;
    }

    // If high has more elements than low, move its smallest to low
    if (high.size() > low.size()) {
        long long x = *high.begin();
        high.erase(high.begin());
        sumR -= x;

        low.insert(x);
        sumL += x;
    }
}

void add(long long x) {
    if (low.empty() || x <= *low.rbegin()) {
        low.insert(x);
        sumL += x;
    } else {
        high.insert(x);
        sumR += x;
    }
    balance();
}

void remove(long long x) {
    if (x <= *low.rbegin()) {
        low.erase(low.find(x));
        sumL -= x;
    } else {
        high.erase(high.find(x));
        sumR -= x;
    }
    balance();
}

long long getCost() {
    long long med = *low.rbegin();
    long long leftCost = (long long)low.size() * med - sumL;
    long long rightCost = sumR - (long long)high.size() * med;
    return leftCost + rightCost;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // 1. Build the first window of size k
    for (int i = 0; i < k; i++) {
        add(a[i]);
    }
    cout << getCost();

    // 2. Slide the window across the rest of the array
    for (int i = k; i < n; i++) {
        add(a[i]);
        remove(a[i - k]);
        cout << " " << getCost();
    }
    cout << "\n";

    return 0;
}