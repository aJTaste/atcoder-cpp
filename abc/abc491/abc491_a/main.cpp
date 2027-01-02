// abc491_a
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string S, SS;
    int V, VV;
    cin >> S >> V >> SS >> VV;
    if (V == VV)
    {
        cout << "DRAW\n";
    }
    else if (V > VV)
    {
        cout << S << "\n";
    }
    else
    {
        cout << SS << "\n";
    }
}
