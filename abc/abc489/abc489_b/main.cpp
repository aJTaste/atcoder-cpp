// abc489_b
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
    set<pair<int, int>> S;
    for (int i = 0; i < M; i++)
    {
        int A, B;
        cin >> A >> B;
        S.insert({min(A, B), max({A, B})});
    }
    cout << S.size() << "\n";
}
