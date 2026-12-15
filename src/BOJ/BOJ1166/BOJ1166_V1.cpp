#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    double low, high, mid, N,L,W,H;
    cin >> N >> L >> W >> H;

    high = min({L,W,H});

    low = 0;
    for(int i=0; i<100; i++) {
        mid = (low + high)/2;
        double cnt = floor(L/mid) * floor(W/mid) * floor(H/mid);
        if (cnt >= N) {
            low = mid;
        } else {
            high = mid;
        }
    }

    cout << setprecision(17) << low;

    return 0;
}