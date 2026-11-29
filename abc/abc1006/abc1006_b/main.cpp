// abc1006_b 考えなおす
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N, Q;
    cin >> N >> Q;
    vector<pair<long long, pair<long long, long long>>> A(Q);
    vector<long long> Y(N);
    for (long long i = 0; i < Q; i++)
    {
        long long l, r, x;
        cin >> l >> r >> x;
        A[i] = {l, {r, x}};
    }
    sort(A.begin(), A.end());
    priority_queue<pair<long long, long long>, vector<pair<long long, long long>>, greater<>> q;
    long long idx = 0;
    for (long long i = 0; i < N; i++)
    {
        long long y;
        cin >> y;
        while (idx < Q && A[idx].first <= i + 1)
        {
            q.push({A[idx].second.first, A[idx].second.second});
            idx++;
        }
        while (!q.empty() && q.top().first < i + 1)
        {
            q.pop();
        }
        while (y > 0 && !q.empty())
        {
            auto a = q.top();
            q.pop();
            long long they = y;
            if (y - a.second > 0)
            {
                y -= a.second;
                a.second = 0;
            }
            else
            {
                y = 0;
                a.second -= they;
            }
            if (a.second > 0)
            {
                q.push({a.first, a.second});
            }
        }
        if (y > 0)
        {
            cout << "No\n";
            return 0;
        }
    }
    cout << "Yes\n";
}
