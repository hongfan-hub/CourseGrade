#include <print>
#include <istream>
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

std::istream& operator>>(std::istream& is, Grade& g)
{
    std::print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if(!is.eof()&&is.fail())
        throw std::invalid_argument("Incorrect name, midterm and final grade.");

    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);

        if(!is.eof() && is.fail())
            throw std::invalid_argument("Incorrect homework grade.");

        if(is.eof() && g.homework.size() != 0) {
            is.clear();
            std::print("Done!  {}\n", g.name);
        }
    }
    if (!is) std::print("Error!\n");
    return is;
}