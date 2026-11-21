#include "algorithm.h"
#include "Grade.h"
#include <vector>
#include <algorithm>
#include <numeric>

template <std::ranges::forward_range R>
    requires Numeric<std::ranges::range_value_t<R>>
double median(R&& data)
{
    auto temp = std::ranges::to<std::vector<double>>(data);// 创建一个临时容器temp

    if (temp.empty())
        throw std::domain_error("median of an empty range");

    auto size = std::ssize(temp);
    // 计算无序范围中值
    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid); // nth_element使用了Quickselect算法
    // 来计算无序范围中值，Avg. TC = O(N)

    if (size % 2 != 0) {
        return *mid;
    }
    // 提取左中值：前半部分的最大值
    auto left_max = std::ranges::max_element(temp.begin(), mid);
    // 使用 std::midpoint 防止极端值相加溢出
    return std::midpoint(*left_max, *mid);
}
double score(Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}