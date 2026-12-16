#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<string> inp(2);
    cin >> inp[0] >> inp[1];

    int f_len = inp[1].length();
    int s_len = inp[0].length();

    int ret = f_len + s_len;
    for (int i=0; i<f_len; i++) {
        string f_str = inp[1];
        string s_str = inp[0];
        int tmp = f_len;
        bool flag = true;
        for (int j=0; j<s_len; j++) {
            if (i + j == f_len) {
                tmp = s_len + f_len - j;
                break;
            }

            if (f_str[i+j] == '2' &&  s_str[j] == '2') {
                flag = false;
                break;
            }
        }
        if (flag) ret = min(ret, tmp);
    }

    for (int i=0; i<s_len; i++) {
        string f_str = inp[1];
        string s_str = inp[0];
        int tmp = s_len;
        bool flag = true;
        for (int j=0; j<f_len; j++) {
            if (i + j == s_len) {
                tmp = s_len + f_len - j;
                break;
            }

            if (s_str[i+j] == '2' &&  f_str[j] == '2') {
                flag = false;
                break;
            }
        }
        if (flag) ret = min(ret, tmp);
    }

    cout << ret;


    return 0;
}