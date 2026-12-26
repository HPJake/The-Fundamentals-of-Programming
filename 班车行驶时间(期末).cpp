#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

unordered_map<char, int> mp {{'A', 5}, {'B', 7}, {'C', 25}};

int main(){
    int n;
    string s;
    int ans = 0;
    cin >> n >> s;
    for (char c : s){
        ans += mp[c];
    }
    cout << ans << endl;
    return 0;
}
