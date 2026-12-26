// abc490_d
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N, M, Y;
    cin >> N >> M >> Y;
    vector<long long> P(8);
    for (auto &x : P)
    {
        cin >> x;
    }
    vector<vector<pair<long long, long long>>> vec(N + 1);
    for (long long i = 0; i < M; i++)
    {
        long long u, v, c;
        cin >> u >> v >> c;
        vec[u].push_back({v, (c - 1)});
        vec[v].push_back({u, (c - 1)});
    }
    vector<vector<long long>> dist(N + 1, vector<long long>(256, -1));
    queue<pair<pair<long long, long long>, long long>> q;
    dist[1][0] = 0;
    q.push({{1, 0}, Y});
    long long ans = -1;
    while (!q.empty())
    {
        auto now = q.front();
        q.pop();
        if (now.first.first == N)
        {
            ans = dist[now.first.first][now.first.second];
            break;
        }
        for (auto &x : vec[now.first.first])
        {
            long long nxt_colors = now.first.second;
            long long nxt_money = now.second;
            if (!(nxt_colors & (1 << x.second)))
            {
                if (nxt_money < P[x.second])
                {
                    continue;
                }
                nxt_money -= P[x.second];
                nxt_colors |= (1 << x.second);
            }
            if (dist[x.first][nxt_colors] != -1)
            {
                continue;
            }
            dist[x.first][nxt_colors] = dist[now.first.first][now.first.second] + 1;
            q.push({{x.first, nxt_colors}, nxt_money});
        }
    }
    cout << ans << "\n";
}
