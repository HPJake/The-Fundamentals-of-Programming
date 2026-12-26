# STL 容器

[常用容器的取舍](#常用容器的取舍) · [vector 的大小与容量](#vector-的大小与容量) · [迭代器与删除](#迭代器与删除) · [map 与 unordered_map](#map-与-unordered_map)

头文件　`<vector>` `<string>` `<algorithm>` `<unordered_map>` `<utility>` `<map>` `<set>` `<unordered_set>` `<array>` `<queue>` `<deque>` `<list>` `<stack>` `<functional>`

选择容器时先写出最频繁的操作。按编号直接取第 i 项、判断某个值是否出现、按最小键依次取出，这三种需求对应的数据组织方式不同。

## 常用容器的取舍

| 需要的操作 | 容器与头文件 | 常见代价 |
| --- | --- | --- |
| 固定大小、按下标访问 | `array<int, 26>`，`<array>` | 下标 O(1) |
| 动态长度、连续存储 | `vector<int>`，`<vector>` | 下标 O(1)，尾插均摊 O(1) |
| 两端插删 | `deque<int>`，`<deque>` | 两端操作 O(1) |
| 已有迭代器，在该处插删 | `list<int>`，`<list>` | 该处操作 O(1)，按位置寻找 O(n) |
| 先进先出、后进先出 | `queue`、`stack` | 常用头尾操作 O(1) |
| 反复取最大元素 | `priority_queue<int>`，`<queue>` | 看堆顶 O(1)，插入弹出 O(log n) |
| 有序唯一值或键值对 | `set`、`map` | 查找、插删 O(log n) |
| 按键快速查找 | `unordered_set`、`unordered_map` | 平均 O(1)，最坏 O(n) |

后四种集合与字典的头文件名和容器名相同。需要最小堆时可写 `priority_queue<int,vector<int>,greater<int>> q;`，比较器位于 `<functional>`。

## vector 的大小与容量

| 写法 | 结果 |
| --- | --- |
| `vector<int> v(3, 7);` | 三个 7 |
| `vector<int> v{3, 7};` | 两个元素 3 和 7 |
| `v.reserve(100);` | 给未来插入预留空间，元素个数不变 |
| `v.resize(100, -1);` | 改成 100 项，新增项填 −1，缩小时丢弃尾部 |
| `v.assign(5, 0);` | 用 5 个 0 覆盖原内容 |
| `v.push_back(x); v.pop_back();` | 尾插和尾删，弹出前确保非空 |
| `v.insert(v.begin()+i, x);` | 在下标 i 之前插入 |
| `v.erase(v.begin()+l, v.begin()+r);` | 删除半开区间 `[l,r)` |
| `v.clear();` | 元素数归零，已分配的容量通常仍在 |

`vector<vector<int>> grid(rows, vector<int>(cols,0));` 直接建立矩形。若每行长度不同，`vector<vector<int>> adj(n);` 先建立 n 个空行，再 `adj[u].push_back(v)`。只创建行时，`adj[u][0]` 还不存在。

## 迭代器与删除

`begin()` 指向第一项，`end()` 指向末项之后，空容器两者相等。查找时，`auto it=find(v.begin(),v.end(),x);` 只有 `it!=v.end()` 才能解引用。`vector` 扩容后原迭代器、指针和引用可能全部失效。删除时，从删除处到原末尾的迭代器失效，应接住 `erase` 返回的新位置。

```cpp
void removeZeros(vector<int>& v) {
    for (auto it = v.begin(); it != v.end(); ) {
        if (*it == 0) it = v.erase(it);
        else ++it;
    }
}
```

用 `[0,0,3]` 手推。删掉第一个 0 后，新位置仍是 0，若再加一就跳过了它。反复搬移后缀可能花 O(n²)。统一删除指定值时，用 `v.erase(remove(v.begin(), v.end(), 0), v.end());` 在线性时间内完成。`remove` 将保留项集中到前部并返回新的逻辑末尾，容器长度由 `erase` 修改。

## map 与 unordered_map

`map<string,int> freq;` 将单词映射到次数，`++freq[word]` 会在第一次见到单词时先创建值为 0 的项。只想检查存在性时，用 `freq.count(word)` 或 `freq.find(word)`。单纯读取 `freq["missing"]` 也会插入新键。

| 需求 | 写法 |
| --- | --- |
| 按键递增遍历 | `for (const auto& entry : freq)`，读取 `entry.first` 和 `entry.second` |
| 只统计不同值 | `set<int> seen; seen.insert(x);`，读 `seen.size()` |
| 判断是否首次插入 | `if (seen.insert(x).second)` |
| 找第一个不小于 x 的有序键 | `auto it = freq.lower_bound(x);`，随后检查末尾 |
| 删除一个键 | `freq.erase(key);` |

若要求按首次出现顺序输出，另用数组保存第一次见到的键。字典负责按键定位，数组负责输出顺序。

```cpp
vector<pair<string, int>> frequencies(const vector<string>& words) {
    unordered_map<string, int> counts;
    vector<string> order;
    for (const auto& w : words) {
        if (++counts[w] == 1) order.push_back(w);
    }
    vector<pair<string, int>> result;
    for (const auto& w : order) result.push_back({w, counts.at(w)});
    return result;
}
```

输入 `b a b` 得到 `(b,2),(a,1)`。改用 map 直接遍历会先输出 a；依赖哈希表遍历顺序也无法保证先输出 b。

**对照源码**　[分组容器](../二维数组/话题焦点.cpp) · [单词频次](../字符串/统计单词%28重要%29%28map%29%28cctype%20-%20issalnum%29.cpp) · [月份映射](../字符串/图书借阅日期排序%28期末%29%28unordered_map,%20scanf格式化读取%29.cpp) · [二维容器层数与排错](../Coding%20Log%20%28Generated%20by%20ChatGPT%29/2026-10-28至10-29_编程日志_二维数组-模拟-排列-排序-OJ调试.md)

[专题目录](README.md) · [示例运行方法](README.md#运行示例) · [题目索引](../README.md)
