#include <iostream>
// 1. 新增：包含vector头文件
#include <vector>

// 2. 注意：如果不想加using namespace std，所有vector都要写std::
// 这里为了简洁，添加命名空间声明（也可以全程用std::vector）
using namespace std;

class Solution {
public:
    // 3. 修正：vector前加std::（或通过using namespace std省略）
    vector<int> twoSum(vector<int>& nums, int target) {
        // 核心逻辑：双重循环找两个数之和等于target
        for (int i = 0; i < nums.size(); ++i) {
            for (int j = i + 1; j < nums.size(); ++j) {
                if (nums[i] + nums[j] == target) {
                    // 4. 修正：返回符合条件的两个索引
                    return {i, j};
                }
            }
        }
        // 5. 修正：处理无结果的情况（题目保证有解，此处返回空vector即可）
        return {};
    }
};

// 测试代码（可选，方便验证功能）
int main() {
    Solution s;
    vector<int> nums = {2, 7, 11, 15};
    int target = 18;
    vector<int> result = s.twoSum(nums, target);
    // 输出结果：0 1（对应nums[0]=2 + nums[1]=7=9）
    cout << result[0] << " " << result[1] << endl;
    return 0;
}