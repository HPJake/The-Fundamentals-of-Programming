#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Plate{
    int w;
    int h;
};

vector<Plate> plates;

bool cmp(Plate a, Plate b){
    if (a.w != b.w) return a.w < b.w;
    else return a.h > b.h;
}

int main(){
    int n;
    cin >> n;
    while (n--){
        int w, h;
        cin >> w >> h;
        plates.push_back({w, h});
    }

    sort(plates.begin(), plates.end(), cmp);

    int cnt = 1;
    //int previous_w = plates[0].w;

    for (int i = 1; i < plates.size(); i++){
        if (plates[i].w == plates[i - 1].w) continue;
        if (plates[i].w > plates[i - 1].w && plates[i].h > plates[i - 1].h){
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}