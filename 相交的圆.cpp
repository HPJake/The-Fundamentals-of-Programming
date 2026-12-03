//实际上是一个解析几何问题
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct Circle{
    int x;
    int y;
    int r;
};

bool if_intersect(Circle a, Circle b){
    double d = sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
    if (d < a.r + b.r && d > abs(a.r - b.r)) return true;
    else return false;
}

int main(){
    int n;
    vector<Circle> a;
    cin >> n;
    for (int i = 0; i < n; i++){
        Circle c;
        cin >> c.x >> c.y >> c.r;
        a.push_back(c);
    }

    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if(if_intersect(a[i], a[j])){
                cout << "Yes";
                return 0;
            }
        }
    }
    cout << "No";
    return 0;
}