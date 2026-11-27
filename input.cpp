// 读取所有学生成绩，其中 operator>> 负责读取一个学生的一行数据。
#include "input.h"

#include <fstream>
#include <print>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>

namespace {
constexpr std::string_view DATA_FILE_PATH = "../../coursegrade.dat";
}

std::istream& operator>>(std::istream& is, Grade& grade)
{
    std::print("  Reading a student grade... ");

    if (is) {
        is >> grade.name;
        is >> grade.midterm;
        is >> grade.final;
    }

    if (!is.eof() && is.fail()) {
        throw std::invalid_argument("Incorrect name, midterm and final grade.");
    }

    if (is) {
        for (double homework = 0.0; is >> homework;) {
            grade.homework.push_back(homework);
        }

        if (!is.eof() && is.fail()) {
            throw std::invalid_argument("Incorrect homework grade.");
        }

        if (is.eof() && !grade.homework.empty()) {
            is.clear();
            std::print("Done!  {}\n", grade.name);
        }
    }

    if (!is) {
        std::print("Error!\n");
    }

    return is;
}

void read(CourseGrade& courseGrade)
{
    std::print("Reading all student grades (name midterm final homework) from a file... \n");

    std::ifstream inputFile{std::string(DATA_FILE_PATH)};
    if (!inputFile) {
        throw std::runtime_error("fail to open file");
    }

    std::string line;
    std::istringstream lineStream;

    while (std::getline(inputFile, line)) {
        lineStream.clear();
        lineStream.str(line);

        Grade grade;
        lineStream >> grade;

        // 解析失败的行跳过
        if (lineStream) {
            courseGrade.push_back(grade);
        } else {
            lineStream.clear();
        }
    }

    if (inputFile.eof()) {
        std::print("Reading done!\n\n");
    }
}