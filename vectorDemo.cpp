#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    // 创建
    vector<int> v = {3,1,2};
    
    // 添加
    v.push_back(5);
    
    // 排序
    sort(v.begin(), v.end());

    // v.insert(v.begin(), 4);
    v.emplace_back(6);
    v.emplace_back(8);

    v.emplace_back();
    v.emplace_back();
    v.pop_back();
    v.emplace_back(7);
    // 遍历输出
    for (int num : v) {
        cout << num << " ";
    }
    // 输出：1 2 3 5
    return 0;
}