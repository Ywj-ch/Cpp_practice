#include <iostream>
#include <vector>
#include <functional>

int main() {
    // 准备一些数据
    std::vector<int> nums = {1, 2, 3, 4, 5};

    /**
     * 定义一个名为 printVector 的 Lambda 表达式
     * 参数 1: vector 数组
     * 参数 2: 函数指针 (负责具体的打印逻辑)
     */
    auto printVector = [](const std::vector<int>& v, std::function<void(int)> process) {
        for (int x : v) {
            process(x); // 调用传进来的函数指针
        }
        std::cout << std::endl;
    };

    int a = 6;
    auto simplePrint = [&](int n) { std::cout << a << " "; };
    printVector(nums, simplePrint); 

    return 0;
}