/*A program that calculates the scores of all students in a course
 *CopyrightOwner=FreeTech
 *Email=1409174092@qq.com
 *Author=renjunjie
 * @date 2026-11-21
 */
#include <exception>
#include <string>
#include <vector>
#include <print>
using std::exception;
using std::print;
using std::vector;
struct Grade //类型定义
{
    std::string name;
    double midterm = 0.0;
    double final =0.0;
    std::vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};
using CourseGrade = std::vector<Grade>; //类型别名
void read(CourseGrade& cg);
void computeSort(CourseGrade& cg);
void print(CourseGrade& cg);

int main()
{
    CourseGrade courseGrade;
    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const exception& e) {
        print("error: {}\n", e.what());
    } catch (...) {
        print("Other error!\n");
    }
    return 0;
}