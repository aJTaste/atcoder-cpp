// abc2000_b
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, K;
    cin >> N >> K;
    vector<int> h(N);
    for (auto &x : h)
    {
        cin >> x;
    }
    vector<int> dp(N, 0);
    dp[1] = abs(h[1] - h[0]);
    for (int i = 2; i < N; i++)
    {
        long long min_ = INF;
        for (int j = 1; j <= min(i, K); j++)
        {
            int a = abs(h[i] - h[i - j]) + dp[i - j];
            if (a < min_)
            {
                min_ = a;
            }
        }
        dp[i] = min_;
    }
    cout << dp[N - 1] << "\n";
}
