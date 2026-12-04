#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    int N;
    cin >> N;

    vector<int> ret(1001,0);
        for (int i=1; i<=99; i++) {
            ret[i] = i;
        }

        for (int i=100; i<=1000; i++) {
            int a = i/100;
            int b = (i - a*100) / 10;
            int c = (i - a*100 - b*10);

            if ((a + c) == b * 2) {
                ret[i]++;
            }
            ret[i] += ret[i-1];
        }

    cout << ret[N];

    return 0;
}