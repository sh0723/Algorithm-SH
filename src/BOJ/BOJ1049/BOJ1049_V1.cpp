#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<pair<int, int>> brand(M);
    int set_min = INT_MAX, one_min = INT_MAX;
    for (int i=0; i<M; i++) {
        int sixset, one;
        cin >> sixset >> one;
        if (sixset > (one * 6)) sixset = one*6;
        brand[i] = {sixset, one};
        set_min = min(set_min, sixset);
        one_min = min(one_min, one);
    }

    int ret = 0;
    while(N) {
        if (N >= 6) {
            ret += (N/6) * set_min;
            N -= 6 * (N/6);
        } else {
            if (set_min < one_min * N) {
                ret += set_min;
                N=0;
            } else {
                ret += (N*one_min);
                N = 0;
            }
        }
    }

    cout << ret;

    return 0;
}