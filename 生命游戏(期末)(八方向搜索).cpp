#include <iostream>
using namespace std;

int t0[105][105];

//八方向搜索
int searchSurrounding(int x, int y){
    int cnt = 0; //统计活细胞的个数
    for (int dx = -1; dx <= 1; dx++){
        for (int dy = -1; dy <= 1; dy++){
            if (dx == 0 && dy == 0) continue;

            int nx = x + dx, ny = y + dy;
            if (t0[nx][ny]){
                cnt++;
            }
        }
    }
    return cnt;
}

int main(){
    int m, n;
    cin >> m >> n;
    
    for (int i = 1; i <= m; i++){
        for (int j = 1; j <= n; j++){
            cin >> t0[i][j];
        }
    }

    for (int i = 1; i <= m; i++){
        for (int j = 1; j <= n; j++){
            int t1;

            if (j > 1) cout << ' ';

            //八方向搜索
            int alive = searchSurrounding(i, j);

            if (t0[i][j] == 0){
                if (alive == 3) t1 = 1;
                else t1 = 0;
            }
            else{
                if (alive < 2){
                    t1 = 0;
                }
                else if (alive == 2 || alive == 3){
                    t1 = 1;
                }
                else{
                    t1 = 0;
                }
            }
            cout << t1;
        }
        cout << endl;
    }   
    return 0;
}