#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    string a,b;
    cin >> a >> b;

    int ret = 0;
    if (a.length() != b.length()) ret = 0;
    else {
        int len = a.length();
        for (int i=0; i<len; i++) {
            if (a[i] == b[i]) {
                if (a[i] == '8') {
                    ret++;
                }
            } else {
                break;
            }
        }
    }

    cout << ret;

    return 0;
}