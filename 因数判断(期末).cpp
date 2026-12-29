#include <iostream>
using namespace std;

bool judgeFact(int a, int b){
    int c = a / b + a % b;
    if (a % c == 0) return true;
    else return false;
}

int main(){
    int a, b;
    cin >> a >> b;
    if (judgeFact(a, b)){
        cout << "YES";
    }
    else cout << "NO";
    return 0;
}