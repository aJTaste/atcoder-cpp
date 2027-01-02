// abc491_b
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
    vector<pair<int, int>> A(101, {0, 0});
    for (int i = 0; i < N; i++)
    {
        int a;
        cin >> a;
        A[a].second = i + 1;
        A[a].first += 1;
    }
    for (int i = 100; i > 0; i--)
    {
        if (A[i].first == 1)
        {
            cout << A[i].second << "\n";
            return 0;
        }
    }
    cout << "-1\n";
}
