#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int T;
    cin >> T;

    for (int i=0; i<T; i++) {
        pair<int, int> st,ed;
        cin >> st.first >> st.second >> ed.first >> ed.second;

        int N;
        cin >> N;
        int ret = 0;
        for (int j=0; j<N; j++) {
            int cx, cy, cr;
            cin >> cx >> cy >> cr;
            int diff_st_x = (st.first - cx);
            int diff_st_y = (st.second - cy);
            int diff_ed_x = (ed.first - cx);
            int diff_ed_y = (ed.second - cy);

            int st_dist = diff_st_y * diff_st_y + diff_st_x * diff_st_x;
            int ed_dist = diff_ed_y * diff_ed_y + diff_ed_x * diff_ed_x;
            int sq_r = cr * cr;

            if (st_dist < sq_r) {
                if (ed_dist > sq_r) ret += 1;
            } else if (ed_dist < sq_r) {
                if (st_dist > sq_r) ret += 1;
            }
        }
        cout << ret << '\n';
    }



    return 0;
}