#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    cin >> N;

    vector<int> dist(N);

    for (int i=0; i<N; i++) {
        int a,b;
        cin >> a >> b;
        dist[i] = a - b;
    }

    int ret;
    if (N % 2 == 0) {
        sort(dist.begin(), dist.end());
        ret = dist[N/2] - dist[N/2-1] + 1;
    } else {
        ret = 1;
    }


    cout << ret;



    return 0;
}