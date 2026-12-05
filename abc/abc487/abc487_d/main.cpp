// abc487_d
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> S(N);
    vector<pair<int, int>> T(M);
    for (int i = 0; i < N; i++)
    {
        cin >> S[i].first >> S[i].second;
    }
    for (int i = 0; i < M; i++)
    {
        cin >> T[i].first >> T[i].second;
    }
    sort(S.begin(), S.end());
    sort(T.begin(), T.end());
    if (M < N || N * 2 < M)
    {
        cout << "-1\n";
        return 0;
    }
    int zurer = T[0].first - S[0].first;
    int zurec = T[0].second - S[0].second;
    vector<bool> ok(M, false);
    for (int i = 0; i < N; i++)
    {
        pair<int, int> pos = {S[i].first + zurer, S[i].second + zurec};
        auto it = lower_bound(T.begin(), T.end(), pos);
        if (it == T.end() || *it != pos)
        {
            cout << -1 << "\n";
            return 0;
        }
        ok[it - T.begin()] = true;
    }
    int remi = -1;
    for (int i = M - 1; i >= 0; --i)
    {
        if (!ok[i])
        {
            remi = i;
            break;
        }
    }
    if (remi == -1)
    {
        cout << "1\n";
        cout << zurer << " " << zurec << "\n";
        return 0;
    }
    int zurer2 = T[remi].first - S[N - 1].first;
    int zurec2 = T[remi].second - S[N - 1].second;
    for (int i = 0; i < N; i++)
    {
        pair<int, int> p = {S[i].first + zurer2, S[i].second + zurec2};
        auto it = lower_bound(T.begin(), T.end(), p);
        if (it == T.end() || *it != p)
        {
            cout << -1 << "\n";
            return 0;
        }
        ok[distance(T.begin(), it)] = true;
    }
    for (int i = 0; i < M; i++)
    {
        if (!ok[i])
        {
            cout << -1 << "\n";
            return 0;
        }
    }
    cout << 2 << "\n";
    cout << zurer << " " << zurec << "\n";
    cout << zurer2 << " " << zurec2 << "\n";
}
