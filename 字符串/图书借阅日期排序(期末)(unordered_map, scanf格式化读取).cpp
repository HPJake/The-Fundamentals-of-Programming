#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;

unordered_map<string, int> month = {
    {"Jan", 1},
    {"Feb", 2},
    {"Mar", 3},
    {"Apr", 4},
    {"May", 5},
    {"Jun", 6},
    {"Jul", 7},
    {"Aug", 8},
    {"Sep", 9},
    {"Oct", 10},
    {"Nov", 11},
    {"Dec", 12}
};

struct Book{
    string s;
    int day;
    int month;
    int year;
};

vector<Book> book;

bool cmp(Book a, Book b){ //注意：日期排序应该按照年 → 月 → 日的优先级逐级比较
    if (a.year != b.year) return a.year > b.year;
    if (a.month != b.month) return a.month > b.month;
    return a.day > b.day;
}

int main(){
    int n;
    cin >> n;
    while (n--){
        Book x;
        cin >> x.s;
        
        char m[4];
        int d, y;
        scanf("%d%*2[a-z]-%3[A-Za-z]-%d", &d, m, &y);
        //%*2[a-z]: 连续读取最多两个小写英文字母，并丢弃读取的内容。
        //%3[A-Za-z]: 连续读取最多3个大小写英文字母

        x.day = d;
        x.month = month[m];
        x.year = y;
        book.push_back(x);
    }

    stable_sort(book.begin(), book.end(), cmp);

    for (int i = book.size() - 1; i >= 0; i--){
        cout << book[i].s << endl;
    }
    return 0;
}