#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N,M;
    cin >> N >> M;

    vector<string> arr(N);
    vector<string> tar(N);
    vector<vector<bool>> isSame(N, vector<bool>(M, false));

    for (int i=0; i<N; i++) {
        cin >> arr[i];
    }

    for (int i=0; i<N; i++) {
        cin >> tar[i];
    }

    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            isSame[i][j] = (tar[i][j] == arr[i][j]);
        }
    }

    int cnt = 0;
    for (int i=0; i<=N-3; i++) {
        for (int j=0; j<=M-3; j++) {
            if (!isSame[i][j]) {
                cnt++;
                for (int k=0; k<3; k++) {
                    for (int m=0; m<3; m++) {
                        isSame[i+k][j+m] = !isSame[i+k][j+m];
                    }
                }
            }
        }
    }

    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            if (!isSame[i][j]) {
                cout << -1;
                return 0;
            }
        }
    }

    cout << cnt;
    return 0;
}