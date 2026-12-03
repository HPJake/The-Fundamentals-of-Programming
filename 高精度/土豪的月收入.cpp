#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// 去除前导零，至少保留一位
string removeZero(string s){
    int i = 0;
    while (i < (int)s.size() - 1 && s[i] == '0'){
        i++;
    }
    return s.substr(i);
}

// 大整数加法
string add(string a, string b){
    a = removeZero(a);
    b = removeZero(b);

    string ans = "";
    int i = (int)a.size() - 1;
    int j = (int)b.size() - 1;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry){
        int x = 0, y = 0;

        if (i >= 0) x = a[i--] - '0';
        if (j >= 0) y = b[j--] - '0';

        int sum = x + y + carry;

        ans += (sum % 10) + '0';
        carry = sum / 10;
    }

    reverse(ans.begin(), ans.end());

    return removeZero(ans);
}

int main(){
    int n;
    cin >> n;

    string sum = "0";

    for (int i = 0; i < n; i++){
        string x;
        cin >> x;

        sum = add(sum, x);
    }

    cout << sum << endl;

    return 0;
}
