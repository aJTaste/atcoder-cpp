// abc490_c
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int W;
    cin >> W;
    vector<string> S(2);
    cin >> S[0] >> S[1];
    const int NEG_INF = -1e9;
    vector<vector<int>> dp(W, vector<int>(3, NEG_INF));
    dp[0][0] = 0;
    if (S[0][0] == '.')
    {
        dp[0][1] = 1;
    }
    if (S[1][0] == '.')
    {
        dp[0][2] = 1;
    }
    for (int j = 1; j < W; j++)
    {
        dp[j][0] = max({dp[j - 1][0], dp[j - 1][1], dp[j - 1][2]});
        if (S[0][j] == '.')
        {
            dp[j][1] = max(dp[j - 1][0], dp[j - 1][2]) + 1;
        }
        if (S[1][j] == '.')
        {
            dp[j][2] = max(dp[j - 1][0], dp[j - 1][1]) + 1;
        }
    }
    int ans = max({dp[W - 1][0], dp[W - 1][1], dp[W - 1][2]});
    cout << ans << "\n";
}
