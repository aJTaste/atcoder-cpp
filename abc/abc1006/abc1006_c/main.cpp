// abc1006_c long long変換忘れるな
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N, M;
    cin >> N >> M;
    vector<vector<pair<long long, long long>>> V(N + 1);
    for (long long i = 0; i < M; i++)
    {
        long long K, L;
        cin >> K >> L;
        vector<long long> A(K);
        for (auto &x : A)
        {
            cin >> x;
        }
        for (long long j = 0; j < K - 1; j++)
        {
            long long C;
            cin >> C;
            V[A[j]].push_back({A[j + 1], C});
            V[A[j + 1]].push_back({A[j], C});
        }
    }
    vector<long long> dist(N + 1, INF);
    priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<pair<long long, long long>>>
        q;
    dist[1] = 0;
    q.push({0, 1}); // コスト、駅番号
    while (!q.empty())
    {
        pair<long long, long long> now = q.top();
        q.pop();
        if (now.first > dist[now.second])
        {
            continue;
        }
        for (auto &x : V[now.second])
        {
            if (dist[now.second] + x.second < dist[x.first])
            {
                dist[x.first] = dist[now.second] + x.second;
                q.push({dist[x.first], x.first});
            }
        }
    }
    for (long long i = 2; i <= N; i++)
    {
        if (dist[i] == INF)
        {
            cout << "-1\n";
        }
        else
        {
            cout << dist[i] << "\n";
        }
    }
}
