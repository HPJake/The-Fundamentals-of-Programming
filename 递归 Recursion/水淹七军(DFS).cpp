//多起点DFS：使用visited数组时需要注意；解决方法：高水位优先搜索，或者每次dfs前清空一次
//此题也可以用BFS做，可以和“水淹七军(BFS).cpp”对着看
#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
using namespace std;

struct Points{ //储存放水点坐标和高度，之后方便按高度排序
    int x, y;
    int h;
};

bool cmp(Points a, Points b){
    return a.h > b.h;
}

int H[205][205];
int visited[205][205];
int M, N;
int I, J;
int K;
int h;
bool found = false;
vector<Points> water; //储存放水点

void dfs(int x, int y){
    if (x < 1 || x > M || y < 1 || y > N || visited[x][y] || H[x][y] > h){
        return;
    }

    if (x == I && y == J){
        found = true;
        return;
    }

    //标记已访问
    visited[x][y] = true;

    //四方向搜索
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
        
    for (int i = 0; i < 4; i++){
        int nx = x + dx[i]; //是 cx ,不是 x !!!
        int ny = y + dy[i];

        dfs(nx, ny);
    }
}

int main(){
    cin >> K;

    while(K--){
        cin >> M >> N;

        //新的一组数据
        memset(H, 0, sizeof(H)); //初始化地形图
        memset(visited, false, sizeof(visited)); //清空visited数组
        water.clear();
        found = false;

        for (int i = 1; i <= M; i++){ ////注意这道题的坐标是从1开始的，不是0
            for (int j = 1; j <= N; j++){
                cin >> H[i][j];
            }
        }

        I = 0; J = 0; 
        cin >> I >> J; //司令部坐标

        int P; //放水点个数
        cin >> P;
        while (P--){
            int x, y;
            cin >> x >> y;
            water.push_back({x, y, H[x][y]});
        }

        //对放水点 按高度 从高到低 进行排序
        sort(water.begin(), water.end(), cmp);

        for (auto point : water){

            if (!visited[point.x][point.y]){ //如果已经被水淹了，就不用再放水了
                h = point.h;
                dfs(point.x, point.y);
            }
        }

        if (found){
            cout << "Yes" << endl;
        }
        else cout << "No" << endl;
    }
}

// 高水位优先搜索：若某个格子已被高水位访问，
// 则从该格子出发，低水位能到达的区域也一定已被高水位覆盖。
// 因此，按放水点高度降序进行 BFS，可以安全地共用 visited 数组，
// 保证每个格子最多入队一次，避免重复搜索和超时。（其实每次bfs完清空visited数组也可以，但是会重复搜索）
