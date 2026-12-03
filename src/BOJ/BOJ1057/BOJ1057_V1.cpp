#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N, A, B;
    cin >> N >> A >> B;
    int ret = 0;
    while(true) {
        ret++;
        A = (A + 1)/2;
        B = (B + 1)/2;

        if (A == B) break;
    }


    cout << ret;
    return 0;
}