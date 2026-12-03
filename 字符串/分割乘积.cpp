//像排列组合的插板法
#include <iostream>
#include <string>
#include <climits>
using namespace std;

int main(){
    string s;
    int max = INT_MIN;
    cin >> s;

    int n = s.size();
    bool negative = false;
    if (s[0] == '-') negative = true;

    for (int i = 1; i < n - 1; i++){ //从下标1开始，最多取到n-2, 不然会截取到空字符子串
        if (negative && i == 1) continue; //如果有符号，从下标2开始
        for (int j = i + 1; j < n; j++){ //j为第二个分割位置，可以取到第n-1个，即最后一个数字
            
            //s.substr(起始下标, 截取长度); 别记混了
            int a = stoi(s.substr(0,i)); //取[0, i - 1] (闭区间)
            int b = stoi(s.substr(i, j - i)); //取[i, j - 1]
            int c = stoi(s.substr(j)); //取[j, n - 1]
            if (a * b * c > max) max = a * b * c;
        }
    }
    cout << max;
    return 0;
}

/*
terminate called after throwing an instance of 'std::invalid_argument'
  what():  stoi

stoi("")	报错
stoi("-")	报错
stoi("abc")	报错
*/