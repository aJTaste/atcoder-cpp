// abc490_b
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
    vector<int> A(N), B(N);
    for (auto &x : A)
    {
        cin >> x;
    }
    for (auto &x : B)
    {
        cin >> x;
    }
    int max_ = 0;
    for (int i = 0; i < N; i++)
    {
        int counting = 0;
        rotate(A.begin(), A.begin() + 1, A.end());
        for (int j = 0; j < N; j++)
        {
            if (A[j] == B[j])
            {
                counting++;
            }
        }
        if (max_ < counting)
        {
            max_ = counting;
        }
    }
    cout << max_ << "\n";
}
