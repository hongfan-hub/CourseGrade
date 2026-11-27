// 顶层协调：读取成绩、计算排序、输出结果。
#include <exception>
#include <print>

#include "input.h"
#include "process.h"
#include "output.h"

int main()
{
    CourseGrade courseGrade;

    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const std::exception& e) {
        std::print("error: {}\n", e.what());
    } catch (...) {
        std::print("Other error!\n");
    }

    return 0;
}