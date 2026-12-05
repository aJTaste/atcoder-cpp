// abc487_b
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int A, B;
    cin >> A >> B;
    double counting = 0;
    double now = A;
    if (A * 2 <= B)
    {
        cout << "-1\n";
        return 0;
    }
    long long rem = B;
    for (int i = 1; i <= 1000; i++)
    {
        if (A >= rem)
        {
            cout << i << "\n";
            return 0;
        }
        rem = (rem - A) * 2;
    }
    cout << "-1\n";
}
