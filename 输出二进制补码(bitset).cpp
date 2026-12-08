#include <iostream>
#include <bitset>
using namespace std;

int main(){
    int x;
    while (cin >> x){
        cout << bitset<32>(x) << endl; //表示将 x 转换为固定长度为 32 位的二进制表示。负数也能正确得到补码。
    }
    return 0;
}