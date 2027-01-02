// // abc491_e
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    vector<pair<int, int>> LR(N);
    vector<int> imos(N + 2, 0);
    vector<int> L(N), R(N);
    for (int i = 0; i < N; i++)
    {
        cin >> LR[i].first >> LR[i].second;
        L[i] = LR[i].first;
        R[i] = LR[i].second;
    }
    sort(L.begin(), L.end());
    sort(R.begin(), R.end());
    for (int i = 0; i < N; i++)
    {
        int min_ = (lower_bound(R.begin(), R.end(), LR[i].first) - R.begin()) + 1;
        int max_ = N - (L.end() - upper_bound(L.begin(), L.end(), LR[i].second));
        imos[min_]++;
        imos[max_ + 1]--;
    }
    for (int i = 1; i <= N; i++)
    {
        imos[i] += imos[i - 1];
        cout << imos[i] << "\n";
    }
}
