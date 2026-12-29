#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[1005];
bool visited[1005];
int ans;

void dfs(int id){
    if (visited[id]) return;

    visited[id] = true;
    ans++;
    
    for (auto x : adj[id]){
        dfs(x);
    }
}

int main(){
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++){
        int k;
        cin >> k;
        for (int j = 0; j < k; j++){
            int p;
            cin >> p;
            adj[i].push_back(p);
        }
    }

    dfs(1);
    cout << ans;
    return 0;
}