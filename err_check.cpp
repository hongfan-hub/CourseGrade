#include "Grade.h"
#include <istream>
#include <print>

using std::istream;
using std::print;
using std::invalid_argument;
istream& operator>>(istream& is, Grade& g)
{
    print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if(!is.eof()&&is.fail())
        throw invalid_argument("Incorrect name, midterm and final grade.");

    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);

        if(!is.eof() && is.fail())
            throw invalid_argument("Incorrect homework grade.");

        if(is.eof() && g.homework.size() != 0) {
            is.clear();
            print("Done!  {}\n", g.name);
        }
    }
    if (!is) print("Error!\n");
    return is;
}
