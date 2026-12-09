//多起点BFS：使用visited数组时需要注意；解决方法：高水位优先搜索
//此题也可以用DFS做，可以和“水淹七军(DFS).cpp”对着看
#include <iostream>
#include <queue>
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
int K;
vector<Points> water; //储存放水点

void bfs(int x, int y){
    queue<pair<int, int>> q;

    int h = H[x][y]; // {x, y}是起点坐标

    q.push({x, y});
    visited[x][y] = true;

    while(!q.empty()){
        //获取队首坐标，并出队
        //'c' for 'current', {cx, cy}是当前坐标
        int cx = q.front().first; 
        int cy = q.front().second;
        q.pop();

        //遍历四个方向
        int dx[4] = {-1, 1, 0, 0};
        int dy[4] = {0, 0, -1, 1};
        
        for (int i = 0; i < 4; i++){
            int nx = cx + dx[i]; //是 cx ,不是 x !!!
            int ny = cy + dy[i];

            //判断边界
            if (nx < 1 || nx > M || ny < 1 || ny > N) continue; //注意这道题的坐标是从1开始的

            //判断访问状态
            if (visited[nx][ny]) continue;

            //判断地形高度
            if (H[nx][ny] > h) continue;

            //把合法的相邻格子加入队列，并标记（下一步）
            q.push({nx, ny});
            visited[nx][ny] = true;
        }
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

        for (int i = 1; i <= M; i++){ ////注意这道题的坐标是从1开始的，不是0
            for (int j = 1; j <= N; j++){
                cin >> H[i][j];
            }
        }

        int I, J; //司令部坐标
        cin >> I >> J;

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
            if (!visited[point.x][point.y]) bfs(point.x, point.y); //如果已经被水淹了，就不用再放水了
        }

        if (visited[I][J]){
            cout << "Yes" << endl;
        }
        else cout << "No" << endl;
    }
}

// 高水位优先搜索：若某个格子已被高水位访问，
// 则从该格子出发，低水位能到达的区域也一定已被高水位覆盖。
// 因此，按放水点高度降序进行 BFS，可以安全地共用 visited 数组，
// 保证每个格子最多入队一次，避免重复搜索和超时。（其实每次bfs完清空visited数组也可以，但是会重复搜索）
