export module cg;

import std;

// 一个学生的成绩数据
export struct Grade
{
    std::string name;              // 姓名
    double midterm = 0.0;          // 期中成绩
    double final = 0.0;            // 期末成绩
    std::vector<double> homework;  // 每次家庭作业的成绩
    double total = 0.0;            // 最终总成绩
};

// 一门课程所有学生的成绩
export using CourseGrade = std::vector<Grade>;