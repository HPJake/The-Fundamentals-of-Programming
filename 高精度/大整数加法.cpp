#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string removeZero(string s){ //去除前导零
    int i = 0;

    while (i < s.size() - 1 && s[i] == '0'){
        i++;
    }

    return s.substr(i);
}

string add(string a, string b){
    string ans = "";
    int i = a.size() - 1;
    int j = b.size() - 1;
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
    while (n--){ //end when n == 0
        string a, b;
        cin >> a >> b;
        removeZero(a);
        removeZero(b);
        cout << add(a,b) << endl;
    }
    return 0;
}