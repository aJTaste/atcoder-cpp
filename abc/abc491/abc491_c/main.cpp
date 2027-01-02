// abc491_c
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
    int B;
    cin >> S >> B;
    sort(S.begin(), S.end());
    string S2 = S;
    vector<int> ans;
    do
    {
        if (S[0] == '0')
        {
            continue;
        }
        int a = stoll(S, nullptr, B);
        string T = to_string(a);
        sort(T.begin(), T.end());
        if (T == S2)
        {
            ans.push_back(a);
        }
    } while (next_permutation(S.begin(), S.end()));
    sort(ans.begin(), ans.end());
    for (auto &x : ans)
    {
        cout << x << "\n";
    }
}
