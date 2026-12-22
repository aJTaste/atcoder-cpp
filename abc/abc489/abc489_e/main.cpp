// abc489_e
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
constexpr long long INF = 4e18;
struct Event
{
    int x;
    int type;
    int y;
    bool operator<(const Event &other) const
    {
        if (x != other.x)
            return x < other.x;
        return type < other.type;
    }
};
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M;
    cin >> N >> M;
    vector<int> S(N), L(N);
    for (int i = 0; i < N; i++)
    {
        cin >> S[i] >> L[i];
    }
    vector<Event> events;
    for (int i = 0; i < N; i++)
    {
        for (int k = 0; k < 2; k++)
        {
            int seg_l = S[i] + k * M;
            int seg_r = S[i] + L[i] - 1 + k * M;
            events.push_back({seg_l, 0, seg_r});
        }
        int l = S[i] + L[i];
        int r = S[i] - 1 + M;
        events.push_back({l, 1, r});
    }
    sort(events.begin(), events.end());
    int maxr = 3 * M;
    fenwick_tree<int> fw(maxr);
    long long ans = 0;
    for (auto [x, type, y] : events)
    {
        if (type == 0)
        {
            fw.add(y, 1);
        }
        else
        {
            ans += fw.sum(y, maxr);
        }
    }
    cout << ans / 2 << "\n";
}
