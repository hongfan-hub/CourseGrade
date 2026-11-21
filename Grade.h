#pragma once

#include <string>
#include <vector>

struct Grade //类型定义
{
    std::string name;
    double midterm;
    double final;
    std::vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

using CourseGrade = std::vector<Grade>; //类型别名