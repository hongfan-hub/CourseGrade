// 顶层协调：读取成绩、计算排序、输出结果。

import std;
import cg.input;
import cg.process;
import cg.output;
import cg;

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