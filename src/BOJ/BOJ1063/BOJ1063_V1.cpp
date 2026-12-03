#include <bits/stdc++.h>
using namespace std;
map<string, pair<int, int>> mp;
void init_map() {
    mp["R"] = {1,0};
    mp["L"] = {-1,0};
    mp["B"] = {0,-1};
    mp["T"] = {0,1};
    mp["LT"] = {-1,1};
    mp["RT"] = {1,1};
    mp["RB"] = {1,-1};
    mp["LB"] = {-1,-1};
}
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    string K, R;
    int N;
    cin >> K >> R >> N;
    pair<int, int> k, r;
    k = {K[0]-'A', K[1]-'0'};
    r = {R[0]-'A', R[1]-'0'};

    init_map();
    while(N--) {
        string mv;
        cin >> mv;
        pair<int, int> mv_idx = mp[mv];
        if (k.first + mv_idx.first < 0 || k.first + mv_idx.first > 7 || k.second + mv_idx.second < 1 || k.second + mv_idx.second > 8) {
            continue;
        }
        if ((k.first + mv_idx.first) == r.first && (k.second + mv_idx.second) == r.second) {
            if (r.first + mv_idx.first < 0 || r.first + mv_idx.first > 7 || r.second + mv_idx.second < 1 || r.second + mv_idx.second > 8) {
                continue;
            }
            r.first += mv_idx.first;
            r.second += mv_idx.second;
        }
        k.first += mv_idx.first;
        k.second += mv_idx.second;
    }

    cout << (char)('A' + k.first) << k.second << '\n';
    cout << (char)('A' + r.first) << r.second << '\n';

    return 0;
}