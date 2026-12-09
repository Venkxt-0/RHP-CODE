// Problem: D - Two_stamps
// Contest: AtCoder - AtCoder Beginner Contest 487
// URL: https://atcoder.jp/contests/abc487/tasks/abc487_d
// Memory Limit: 1024 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)


#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solution() {
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> src(N), dest(M);
    set<pair<int, int>> target;
    for (int i = 0; i < N; i++) {
        cin >> src[i].first >> src[i].second;
    }
    for (int i = 0; i < M; i++) {
        cin >> dest[i].first >> dest[i].second;
        target.insert(make_pair(dest[i].first, dest[i].second));
    }
    sort(src.begin(), src.end());
    sort(dest.begin(), dest.end());
    set<pair<int, int>> st;
    int x1 = dest[0].first - src[0].first;
    int y1 = dest[0].second - src[0].second;
    int x2 = dest[M - 1].first - src[N - 1].first;
    int y2 = dest[M - 1].second - src[N - 1].second;
    for (auto pa : src) {
        pair<int, int> p1 = make_pair(pa.first + x1, pa.second + y1);
        pair<int, int> p2 = make_pair(pa.first + x2, pa.second + y2);
        st.insert(p1);
        st.insert(p2);
    }
    if (st == target) {
        cout << 2 << "\n";
        cout << x1 << " " << y1 << "\n";
        cout << x2 << " " << y2 << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int T = 1;
    while (T--) {
        solution();
    }
    return 0;
}
