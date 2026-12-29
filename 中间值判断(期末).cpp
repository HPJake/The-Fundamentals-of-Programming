#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n, a[105];
    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }
    sort(a, a + n);
    
    int Min = a[0], Max = a[n - 1];

    if ((Min + Max) % 2 == 0){
        for (int i = 0; i < n; i++){
            if (a[i] == (Min + Max) / 2){
                cout << "YES" << endl;
                return 0;
            }
        }
    }
    else if ((Min + Max) % 2 == 1){
        for (int i = 0; i < n; i++){
            if (a[i] == (Min + Max) / 2 || a[i] == (Min + Max) / 2 + 1){
                cout << "YES" << endl;
                return 0;
            }
        }
    }
    cout << "NO" << endl;
    return 0;
}