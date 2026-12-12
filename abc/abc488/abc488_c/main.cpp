// abc488_c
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
    string S;
    cin >> N >> S;
    int counting = 0;
    vector<int> r(N + 1, 0);
    for (int i = 0; i < N; i++)
    {
        if (S[i] == '1')
        {
            counting++;
            r[i + 1] = r[i] + 1;
        }
        else
        {
            r[i + 1] = r[i];
        }
    }
    int max_ = 0;
    for (int i = 0; i <= N - counting; i++)
    {
        if (max_ < r[i + counting] - r[i])
        {
            max_ = r[i + counting] - r[i];
        }
    }
    cout << counting - max_ << "\n";
}
