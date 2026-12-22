// abc489_c
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, Q;
    cin >> N >> Q;
    vector<int> L(N), R(N);
    for (int i = 0; i < N; i++)
    {
        cin >> L[i] >> R[i];
    }
    sort(L.begin(), L.end());
    sort(R.begin(), R.end());
    for (int i = 0; i < Q; i++)
    {
        int S, E;
        cin >> S >> E;
        int a = upper_bound(R.begin(), R.end(), S) - R.begin();
        int b = L.end() - lower_bound(L.begin(), L.end(), E);
        cout << a + b << "\n";
    }
}
