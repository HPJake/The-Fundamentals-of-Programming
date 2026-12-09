#include <iostream>
using namespace std;

int n, cnt;

void dfs(int sum){
    if (sum > n) return; //忘记写这个会Runtime Error

    if (sum == n){
        cnt++;
        return;
    }

    dfs(sum + 1); //拔一颗
    dfs(sum + 2); //拔两颗
}

int main(){
    cin >> n;
    dfs(0);
    cout << cnt;
    return 0;
}