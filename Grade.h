#pragma once

#include <string>
#include <vector>

struct Grade //类型定义
{
    std::string name;
    double midterm = 0.0;
    double final =0.0;
    std::vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

using CourseGrade = std::vector<Grade>; //类型别名
std::istream& operator>>(std::istream& is, Grade& g);