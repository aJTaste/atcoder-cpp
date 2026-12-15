// abc488_e
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N, K;
    cin >> N >> K;
    vector<long long> A(N);
    for (auto &x : A)
    {
        cin >> x;
    }
    auto check = [&](long long x) -> bool {
        vector<long long> S(N + 1, 0);
        for (int i = 0; i < N; ++i)
        {
            S[i + 1] = S[i] + (A[i] - x);
        }
        vector<long long> za = S;
        sort(za.begin(), za.end());
        za.erase(unique(za.begin(), za.end()), za.end());
        int sz = za.size();
        fenwick_tree<long long> fw(sz);
        long long counting = 0;
        for (int i = 0; i <= N; ++i)
        {
            int idx = lower_bound(za.begin(), za.end(), S[i]) - za.begin();
            counting += fw.sum(idx + 1, sz);
            fw.add(idx, 1);
        }
        return counting < K;
    };
    long long low = 1;
    long long high = 1000000001; // 10^9 + 1
    while (high - low > 1)
    {
        long long mid = (low + high) / 2;
        if (check(mid))
        {
            low = mid;
        }
        else
        {
            high = mid;
        }
    }
    cout << low << "\n";
}
