#include <iostream>
using namespace std;

int main(){
    double T;
    int cnt = 0;
    for (int i = 0; i < 5; i++){
        cin >> T;
        if (T > 18 && T <= 20){
            cnt++;
        }
    }
    if (cnt >= 3) cout << "Yes";
    else cout << "No";
    return 0;
}