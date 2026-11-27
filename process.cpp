// 计算最终成绩并排序，其中 median 求家庭作业成绩的中值。
#include "process.h"

#include <algorithm>
#include <iterator>
#include <numeric>
#include <print>
#include <span>
#include <stdexcept>
#include <vector>

namespace {
// 第四层分解：求中值；只在 process.cpp 内使用
double median(std::span<const double> values)
{
    // nth_element 会重排数据，先复制一份
    std::vector<double> temp(values.begin(), values.end());

    if (temp.empty()) {
        throw std::domain_error("median of an empty range");
    }

    const auto size = std::ssize(temp);
    auto mid = temp.begin() + size / 2;

    std::ranges::nth_element(temp, mid);

    // 奇数个元素：正中间的元素就是中值
    double result = *mid;
    if (size % 2 == 0) {
        // 偶数个元素：取左半部分最大值与 mid 的平均
        const auto leftMax = std::ranges::max_element(temp.begin(), mid);
        result = std::midpoint(*leftMax, *mid);
    }

    return result;
}
}

double score(const Grade& grade)
{
    return 0.2 * grade.midterm + 0.4 * grade.final + 0.4 * median(grade.homework);
}

void computeSort(CourseGrade& courseGrade)
{
    std::print("Processing all student grades... \n");

    for (auto& grade : courseGrade) {
        grade.total = score(grade);
    }

    // 使用 < 保证严格弱序
    std::ranges::stable_sort(courseGrade, [](const auto& lhs, const auto& rhs) {
        return lhs.total < rhs.total;
    });

    std::print("Processing done!\n\n");
}