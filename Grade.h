#pragma once

#include <string>
#include <vector>
using std::string;
using std::vector;

struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

using CourseGrade = vector<Grade>; //类型别名