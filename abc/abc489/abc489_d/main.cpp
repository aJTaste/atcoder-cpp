// abc489_d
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
    vector<int> A(N);
    vector<int> counting(N, 0);
    for (int i = 0; i < N; i++)
    {

        cin >> A[i];
        A[i]--;
        counting[A[i]]++;
    }
    queue<int> q;
    for (int i = 0; i < N; i++)
    {
        if (!counting[i])
        {
            q.push(i);
        }
    }
    int ng = 0;
    while (!q.empty())
    {
        int now = q.front();
        q.pop();
        ng++;
        int v = A[now];
        counting[v]--;
        if (counting[v] == 0)
        {
            q.push(v);
        }
    }
    cout << N - ng << "\n";
}
