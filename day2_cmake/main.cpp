#include <iostream>
#include <vector>
#include "math_ops.h"

int main() {
    std::vector<float> a = {1.0f, 2.0f, 3.0f, 4.0f};
    std::vector<float>b = {10.0f,20.0f, 30.0f, 40.0f}; // 故意埋的 Bug：模拟未初始化的权重指针

    float res = dot_product(a.data(), b.data(), static_cast<int>(a.size()));
    std::cout << "dot_product = " << res << std::endl;
    return 0;
}
