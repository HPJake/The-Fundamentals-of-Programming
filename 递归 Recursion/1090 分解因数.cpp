#include <iostream>
using namespace std;

int prime_fact(int a, int start){ //a：当前剩余待分解的整数；start：当前允许选择的最小因数
    int cnt = 1; //a本身就可以作为最后一个因数
    
    for (int i = start; i * i <= a; i++){ //隐式递归出口：当 i*i > a 时候，递归停止
        if (a % i == 0){
            cnt += prime_fact(a / i, i);
        }
    }
    return cnt;
}

int main(){
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        cout << prime_fact(x, 2) << endl;
    }
    return 0;
}