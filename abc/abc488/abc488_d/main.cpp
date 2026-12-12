// abc488_d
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
    vector<int> counting(N + 1, 0);
    vector<int> P(N + 1);
    vector<vector<int>> g(N + 1);
    for (int i = 1; i < N + 1; i++)
    {
        cin >> P[i];
        counting[P[i]]++;
        g[P[i]].push_back(i);
    }
    vector<int> dist(N + 1, -1);
    vector<int> ok(N + 1, 0);
    long long ans = 0;
    for (int i = 1; i <= N; i++)
    {
        if (dist[i] != -1)
        {
            continue;
        }
        int p = i;
        while (!ok[p])
        {
            ok[p] = 1;
            p = P[p];
        }
        int L = 0;
        int now = p;
        do
        {
            now = P[now];
            L++;
        } while (now != p);
        vector<long long> countingg(L, 0);
        queue<int> q;
        dist[p] = 0;
        q.push(p);
        while (!q.empty())
        {
            int noww = q.front();
            q.pop();
            countingg[dist[noww] % L]++;
            for (auto x : g[noww])
            {
                if (dist[x] == -1)
                {
                    dist[x] = dist[noww] + 1;
                    q.push(x);
                }
            }
        }
        for (int r = 0; r < L; r++)
        {
            ans += countingg[r] * (countingg[r] - 1) / 2;
        }
    }
    cout << ans << '\n';
}
