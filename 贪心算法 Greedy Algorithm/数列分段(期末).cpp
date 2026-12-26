#include <iostream>
using namespace std;

int a[1005];
int N, M;

int main(){
    cin >> N >> M;
    for (int i = 0; i < N; i++){
        cin >> a[i];
    }

    int cnt = 1;
    int sum = 0;
    for (int i = 0; i < N; i++){
        sum += a[i];
        if (sum > M){
            cnt++;
            sum = a[i];
        }
    }
    cout << cnt;
    return 0;
}