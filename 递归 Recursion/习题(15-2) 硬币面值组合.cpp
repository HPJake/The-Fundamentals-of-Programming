#include <iostream>
#include <algorithm>
#include <vector>
#include <iomanip>
using namespace std;

struct combo{
    int a;
    int b;
    int c;
};

int n;
int money[3] = {5, 2, 1};
int cnt[3]; //下标: 0 -> c, 1 -> b, 2 -> a
vector<combo> ans;

void dfs(int id, int sum){
    if (sum > n) return;
    if (id == 3){
        if (sum == n){
            combo x;
            x.c = cnt[0]; x.b = cnt[1]; x.a = cnt[2];
            ans.push_back(x);
        }
        return;
    }
    
    cnt[id]++;
    dfs(id, sum + money[id]);

    //回溯，考虑下一种面额
    cnt[id]--;
    dfs(id + 1, sum); //不可以直接传入一个{0,0,0}
}

int main(){
    cin >> n;
    dfs(0, 0);
    reverse(ans.begin(), ans.end());
    for (int i = 0; i < ans.size(); i++){
        cout << setfill('0') << setw(3) << i + 1; //输出固定宽度的数字，宽度不足时，用指定字符在前面填补
        cout << setfill(' ') << setw(12) << ans[i].a;
        cout << setfill(' ') << setw(12) << ans[i].b;
        cout << setfill(' ') << setw(12) << ans[i].c;
        cout << endl;
    }
    return 0;
}