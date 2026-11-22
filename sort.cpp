#include <string>
#include <vector>
#include <print>
#include <algorithm>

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
double score(Grade& g);

using std::ranges::stable_sort;
using std::print;
using std::string;

void computeSort(CourseGrade& cg)
{
    print("Processing all student grades... \n");
    for(auto& g: cg){
        g.total = score(g);  //假定能够进行score(g)操作
    }
    stable_sort(cg, [](auto& g1, auto& g2){
        return g1.total <= g2.total;
    });
    print("Processing done!\n\n");
}
