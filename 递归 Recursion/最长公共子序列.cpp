#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

string s1, s2;
int n, ans;
vector<string> sub_seq1, sub_seq2;

void dfs1(int id, string s){
    if (id == n){
        sub_seq1.push_back(s);
        return;
    }

    dfs1(id + 1, s += s1[id]);
    dfs1(id + 1, s);
}

void dfs2(int id, string s){
    if (id == n){
        sub_seq1.push_back(s);
        return;
    }

    dfs2(id + 1, s += s2[id]);
    dfs2(id + 1, s);
}

int main(){
    cin >> s1 >> s2;
    if (s1.size() < s2.size()) swap(s1, s2);
    n = s1.size();
    dfs1(0, "");
    dfs2(0, "");

    for (string a : sub_seq1){
        for (string b : sub_seq2){
            if (a == b){
                ans = max(ans, (int)a.size());
            }
        }
    }
    cout << ans;
    return 0;
}