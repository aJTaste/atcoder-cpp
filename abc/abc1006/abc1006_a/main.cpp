// abc1006_a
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
    vector<int> L(N);
    for (auto &x : L)
    {
        cin >> x;
    }
    sort(L.begin(), L.end());
    int ans = 0;
    for (int i = 0; i < N - 2; i++)
    {
        if (L[i] == L[i + 2])
        {
            ans++;
            i += 2;
        }
    }
    cout << ans << "\n";
}
