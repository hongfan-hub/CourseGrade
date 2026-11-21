/*A program that calculates the scores of all students in a course
 *CopyrightOwner=FreeTech
 *Email=1409174092@qq.com
 *Author=renjunjie
 * @date 2026-11-21
 */
#include <print>
#include "Grade.h"
#include "check_IO.h"
#include <exception>
using std::exception;
using std::print;

int main()
{
    CourseGrade courseGrade;
    try {
        read(courseGrade);
        //computeSort(courseGrade);
        print(courseGrade);
    } catch (const exception& e) {
        print("error: {}\n", e.what());
    } catch (...) {
        print("Other error!\n");
    }
    return 0;
}