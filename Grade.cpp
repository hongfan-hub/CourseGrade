#include "Grade.h"
#include <print>
#include <istream>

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