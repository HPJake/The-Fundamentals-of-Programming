//和“红与黑”有点像
#include <iostream>
#include <cstring> //用memset将数组清零
using namespace std;

int N;
bool found = false;
char maze[25][25] = {0};
bool visited[25][25] = {false};

//也可以写成bool函数
void dfs(int x, int y){ //x: 行(范围: 0~H)，y: 列(范围：0~W) 千万别搞反
    if (maze[x][y] == '#' || x < 0 || y < 0 || x >= N || y >= N || visited[x][y] == true) return;

    if (maze[x][y] == 'e'){
        found = true;
        return;
    }

    visited[x][y] = true;

    dfs(x - 1, y); //上
    dfs(x, y - 1); //左
    dfs(x + 1, y); //下
    dfs(x, y + 1); //右
}

int main(){
    int m;
    cin >> m;

    for (int i = 0; i < m; i++){
        found = false;
        cin >> N;

        int start_x, start_y;
        memset(maze, 0, sizeof(maze)); //memset(起始地址, 填充值, 字节数量);
        memset(visited, 0, sizeof(visited));

        for (int i = 0; i < N; i++){
            for (int j = 0; j < N; j++){
                cin >> maze[i][j];
                if (maze[i][j] == 's'){
                    start_x = i;
                    start_y = j;
                }
            }
        }
        dfs(start_x, start_y);
        if(found) cout << "YES" << endl;
        else cout << "NO" << endl;
        
    }
    return 0;
}

/*关于memset
memset() 不能用于把普通整数数组的每个元素任意设置成 1、2、3 等数值。
因为 memset(a, 1, ...) 是把每个字节设置成 01（十六进制）。

如果要把每个整数都设为 1，建议使用：
int a[5];
fill(a, a + 5, 1); //需调用<aglorithm>
*/