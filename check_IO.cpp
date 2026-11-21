#include <istream>
#include <fstream>
#include <sstream>
#include <string>
#include <print>
#include "Grade.h"
#include <algorithm>
#include <exception>

using std::exception;
using std::runtime_error;
using std::domain_error;
using std::invalid_argument;
using std::ranges::stable_sort;
using std::istream;
using std::print;
using std::ifstream;
using std::string;
using std::istringstream;

extern istream& operator>>(istream& is, Grade& g);
void read(CourseGrade& cg)
{
    print("Reading all student grades (name midterm final homework) from a file... \n");
    ifstream ifs("../../coursegrade.dat");
    if(!ifs) throw runtime_error("fail to open file");
    // read and store all the grades
    string line;
    istringstream iss;
    while (std::getline(ifs, line)) {          // std::getline按行读取成功时，返回good的ifs
        iss.str(line);                         // 字符串输入流iss封装字符串line进行流式输入
        Grade g;                               // 假定能够对g进行iss >> g读取操作
        if (iss >> g) {
            cg.push_back(g);                   // 读取成绩成功后，添加g到cg中
        } else {
            iss.clear();
        }
    }
    if(ifs.eof()) print("Reading done!\n\n");  // 读取完毕则打印
}

extern double score(Grade& g);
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


void print(CourseGrade& cg)
{
    print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    print("name      total\n");
    for(auto &g: cg){
        print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}