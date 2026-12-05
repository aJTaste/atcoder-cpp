// abc487_c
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
    vector<vector<int>> A(N, vector<int>(N));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> A[i][j];
        }
    }
    queue<pair<pair<int, int>, pair<int, int>>> q;
    q.push({{0, 0}, {1, 0}});
    vector<vector<vector<int>>> dist(N, vector<vector<int>>(N, vector<int>(2, -1)));
    dist[0][0][1] = 1;
    while (!q.empty())
    {
        pair<pair<int, int>, pair<int, int>> now = q.front();
        q.pop();
        int x_[4] = {0, 0, -1, 1};
        int y_[4] = {1, -1, 0, 0};
        for (int i = 0; i < 4; i++)
        {
            int posx = now.first.first + x_[i];
            int posy = now.first.second + y_[i];
            if (0 <= posx && posx <= N - 1 && 0 <= posy && posy <= N - 1 && dist[posx][posy][!now.second.first] == -1)
            {
                if (now.second.first)
                {
                    if (A[now.first.first][now.first.second] > A[posx][posy])
                    {
                        q.push({{posx, posy}, {!now.second.first, now.second.second + 1}});
                        dist[posx][posy][!now.second.first] =
                            dist[now.first.first][now.first.second][now.second.first] + 1;
                    }
                }
                else
                {
                    if (A[now.first.first][now.first.second] < A[posx][posy])
                    {
                        q.push({{posx, posy}, {!now.second.first, now.second.second}});
                        dist[posx][posy][!now.second.first] =
                            dist[now.first.first][now.first.second][now.second.first] + 1;
                    }
                }
            }
        }
    }
    int ans = min(((dist[N - 1][N - 1][0] == -1) ? 10000000 : dist[N - 1][N - 1][0]),
                  ((dist[N - 1][N - 1][1] == -1) ? 10000000 : dist[N - 1][N - 1][1]));
    cout << (ans == 10000000 ? -1 : ans) << "\n";
}
