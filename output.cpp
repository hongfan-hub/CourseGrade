// 输出课程信息和每个学生的总成绩。
module cg.output;

import std;

void print(const CourseGrade& courseGrade)
{
    std::print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    std::print("name      total\n");

    for (const auto& grade : courseGrade) {
        std::print("{:<10}{:<.1f}\n", grade.name, grade.total);
    }
}