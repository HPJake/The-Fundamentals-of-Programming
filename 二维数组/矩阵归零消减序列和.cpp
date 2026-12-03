#include <iostream>
#include <vector>
#include <algorithm> //for min_element()
using namespace std;

long long solve(vector<vector<long long>> a){
    long long sum = 0;
    // 矩阵大小大于 1 时，继续操作
    while (a.size() > 1){
        int n = a.size();
        
        // 第一步：每一行减去该行最小值
        for (int i = 0; i < n; i++){
            long long mn = *min_element(a[i].begin(), a[i].end()); //*表示解引用(dereference)，取出指向地址储存的值，因为min_element()返回的是一个迭代器

            for (int j = 0; j < n; j++){
                a[i][j] -= mn;
            }
        }
        // 第二步：每一列减去该列最小值
        for (int j = 0; j < n; j++){
            long long mn = a[0][j];
            //找到每列最小值
            for (int i = 1; i < n; i++){ //因为已经取了mn为该列第一个元素的值，所以直接从该列下一行开始遍历即可
                mn = min(mn, a[i][j]);
            }
            for (int i = 0; i < n; i++){
                a[i][j] -= mn;
            }
        }
        // 第三步：累加第二行第二列的元素
        sum += a[1][1];
            
        // 第四步：删除第二行
        a.erase(a.begin() + 1);

        // 删除每一行的第二列
        for (auto &row : a){
            row.erase(row.begin() + 1);
        }
    }
    return sum;
}

int main(){
    int n;
    cin >> n;
    for (int k = 0; k < n; k++){
        vector<vector<long long>> a(n, vector<long long>(n));

        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                cin >> a[i][j];
            }
        }
        cout << solve(a) << endl;
    }
    return 0;
}