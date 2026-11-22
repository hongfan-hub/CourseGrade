#include <string>
#include <vector>
#include <ranges>
#include <concepts>
#include <algorithm>
#include <numeric>
#include <stdexcept>

struct Grade //类型定义
{
    std::string name;
    double midterm = 0.0;
    double final =0.0;
    std::vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

using CourseGrade = std::vector<Grade>; //类型别名

template<typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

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
