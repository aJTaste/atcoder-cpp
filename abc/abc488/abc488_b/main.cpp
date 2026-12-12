// abc488_b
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
    cin >> S;
    vector<bool> A(123, false);
    for (auto &x : S)
    {
        A[x] = true;
    }
    for (int i = 96; i < 123; i++)
    {
        if (A[i])
        {
            cout << char(i);
        }
    }
}
