//详细解析见2026-12-4-编程日志
//二叉树编号性质：左子节点编号为2k，右子节点编号为2k+1
//先递归调用找到父节点，然后递归返回时计算编号
#include <iostream>
using namespace std;

int dfs(int p, int q){ //返回：父节点编号
    if (p == q) return 1;

    //左子节点
    if (p < q){
        return 2 * dfs(p, q - p); //当函数返回的时候 * 2
    }
    //右子节点
    else{
        return 2 * dfs(p - q, q) + 1;
    }
}

int main(){
    int T;
    cin >> T;
    while (T--){
        int p, q;
        cin >> p >> q;
        cout << dfs(p, q) << endl;
    }
    return 0;
}