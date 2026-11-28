/*A program that calculates the scores of all students in a course
 *CopyrightOwner=FreeTech
 *Email=1409174092@qq.com
 *Author=renjunjie
 * @date 2026-11-21
 */
import cg;
import cg.input;
import cg.sort;
import cg.output;
import std;

// using CourseGrade = std::vector<Grade>; //类型别名
// void read(CourseGrade& cg);
// void computeSort(CourseGrade& cg);
// void print(CourseGrade& cg);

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