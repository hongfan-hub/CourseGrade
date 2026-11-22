#include <exception>
using std::exception;

#include <print>
using std::println;

#include <string>
using std::string;

#include <vector>
using std::vector;

struct Grade
{
    string name;
    double midterm = 0.0;
    double final = 0.0;
    vector<double> homework;
    double total = 0.0;
};

using CourseGrade = std::vector<Grade>; //Grade类型别名



int main()
{
    CourseGrade courseGrade;

    try {
        read(courseGrade);
        computerSort(courseGrade);
        print(courseGrade);

    } catch (const exception& e) {
        println("error: {}", e.what());
    } catch (...) {
        println("Other error!");
    }


    return 0;
}
