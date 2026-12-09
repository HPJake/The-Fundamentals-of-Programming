#include <iostream>
using namespace std;

int a[105] = {1}; //将首个元素初始化为 1，其余所有元素初始化为 0
int len = 1; //当前大整数的位数

void multiply(){
    int carry = 0;
    for (int i = 0; i < len; i++){
        int temp = a[i] * 2 + carry; //这里的carry是来自上一轮循环或初始值的

        a[i] = temp % 10;
        carry = temp / 10;
    }

    //如果最高位仍有进位，增加一位
    //这里的carry进行最高位计算之后的 (在循环之外)
    if (carry){ 
        a[len] = carry;
        len++;
    }
}

int main(){
    int n;
    cin >> n;

    for (int i = 0; i < n; i++){
        multiply();
    }

    //数组是倒序储存的，所以反向输出
    for (int i = len - 1; i >= 0; i--){
        cout << a[i];
    }
    return 0;
}

