#include <iostream>
using namespace std;

int main(){
    int x;

    while (cin >> x){
        unsigned int u = x;

        //从最高位到最低位一次提取
        for (int i = 31; i >= 0; i--){
            cout << ((u >> i) & 1); // >> 右移
        }
        cout << endl;
    }
    return 0;
}