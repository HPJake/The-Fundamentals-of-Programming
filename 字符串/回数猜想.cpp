#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    string s;
    bool pali = false;
    cin >> s;
    
    int i = 0;

    while (i < 7){
        int num = stoi(s);
        reverse(s.begin(), s.end());
        int num_rev = stoi(s);
        int sum = num + num_rev;
        printf("%d+%d=%d\n", num, num_rev, sum);

        string sum_str = to_string(sum);
        string sum_str_rev = sum_str; reverse(sum_str_rev.begin(), sum_str_rev.end());
        if (sum_str == sum_str_rev){
            cout << "Y";
            return 0;
        }
        s = sum_str;
    }
    cout << "N";
    return 0;
}

/*
函数	        转换方向
stoi(s)	        string → int
stol(s)	        string → long
stoll(s)	    string → long long
stof(s)	        string → float
stod(s)	        string → double
to_string(n)	数值 → string
c - '0'	        数字字符 → int
n + '0'（转换为 char）	0～9 的整数 → 数字字符
*/