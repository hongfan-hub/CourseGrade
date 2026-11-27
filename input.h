// input 模块接口：读取一个学生和读取全部学生成绩。
#pragma once

#include <istream>

#include "coursegrade.h"

// 从输入流中读取一个学生的一行成绩
extern std::istream& operator>>(std::istream& is, Grade& grade);

// 从数据文件读取所有学生成绩
extern void read(CourseGrade& courseGrade);