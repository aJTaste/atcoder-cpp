// abc488_a
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string S;
    string T;
    string U;
    cin >> S >> T >> U;
    bool flag1 = false;
    bool flag2 = false;
    for (auto &x : S)
    {
        if (x == U[0])
        {
            flag1 = true;
        }
    }
    for (auto &x : T)
    {
        if (x == U[1])
        {
            flag2 = true;
        }
    }
    if (flag1 && flag2)
    {
        cout << "Yes\n";
    }
    else
    {
        cout << "No\n";
    }
}
