// abc491_d
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N;
    cin >> N;
    vector<long long> A(N);
    vector<long long> Ar(N + 1, 0);
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }
    sort(A.begin(), A.end());
    for (int i = 0; i < N; i++)
    {
        Ar[i + 1] = Ar[i] + A[i];
    }
    long long Q;
    cin >> Q;
    vector<long long> B(N);
    long long counting = 0;
    long long counting2 = 0;
    long long min_ = 0;
    for (long long i = 0; i < Q; i++)
    {
        long long X;
        cin >> X;
        counting += X;
        if (counting < min_)
        {
            min_ = counting;
            counting2 = 0;
        }
        else
        {
            counting2 = max(0LL, counting2 + X);
        }
        int it = upper_bound(A.begin(), A.end(), -min_) - A.begin();
        long long ans = it * counting2 + (Ar[N] - Ar[it]) + (long long)(N - it) * counting;
        cout << ans << "\n";
    }
}
