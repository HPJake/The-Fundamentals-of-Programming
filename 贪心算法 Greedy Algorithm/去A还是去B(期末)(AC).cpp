//本题使用dfs时间复杂度为O(2^n)，很容易就超时，应该使用贪心算法，则时间复杂度为O(nlogn)
#include <iostream>
#include <algorithm>
#include <vector>
#include <climits>
using namespace std;

//贪心思想：先假设所有人都去B
//需要将 n/2 个人从A调到B
//总路程的变化量就是: di = A[i] - B[i]
//因此，我们只需要选择变化量最小的 n/2 名员工去A

struct Dist{
    int a;
    int b;
};

int n;
vector<Dist> d;
int ans;

bool cmp(Dist x, Dist y){
    return x.a - x.b < y.a - y.b;
}

int main(){
    cin >> n;
    for (int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;
        d.push_back({a, b});
    }

    sort(d.begin(), d.end(), cmp);
    for (int i = 0; i < n; i++){
        if (i < n / 2){
            ans += d[i].a;
        }
        else{
            ans += d[i].b;
        }
    }
    cout << ans;
    return 0;
}