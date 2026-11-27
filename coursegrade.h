// CourseGrade 数据模块接口：Grade 与 CourseGrade。
#pragma once

#include <string>
#include <vector>

// 一个学生的成绩数据
struct Grade
{
    std::string name;              // 姓名
    double midterm = 0.0;          // 期中成绩
    double final = 0.0;            // 期末成绩
    std::vector<double> homework;  // 每次家庭作业的成绩
    double total = 0.0;            // 最终总成绩
};

// 一门课程所有学生的成绩
using CourseGrade = std::vector<Grade>;