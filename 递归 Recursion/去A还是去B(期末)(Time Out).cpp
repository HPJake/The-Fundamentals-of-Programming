//本题使用dfs时间复杂度为2^n，很容易就超时，应该使用贪心算法
#include <iostream>
#include <utility>
#include <vector>
#include <climits>
using namespace std;

int n;
vector<pair<int, int>> p;
int ans = INT_MAX;

void dfs(int id, int A, int B, int sum){
    if (id == n){
        ans = min(sum, ans);
        return;
    }

    if (A < n / 2){
        dfs(id + 1, A + 1, B, sum + p[id].first);
    }
    if (B < n / 2){
        dfs(id + 1, A, B + 1, sum + p[id].second);
    }

}

int main(){
    cin >> n;
    for (int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;
        p.push_back({a, b});
    }

    dfs(0, 0, 0, 0);
    cout << ans;
    return 0;
}