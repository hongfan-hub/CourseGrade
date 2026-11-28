module cg.input;

void read(CourseGrade& cg)
{
    std::print("Reading all student grades (name midterm final homework) from a file... \n");
    std::ifstream ifs("../../coursegrade.dat");
    if(!ifs) throw std::runtime_error("fail to open file");
    // read and store all the grades
    std::string line;
    std::istringstream iss;
    while (std::getline(ifs, line)) {          // std::getline按行读取成功时，返回good的ifs
        iss.str(line);                         // 字符串输入流iss封装字符串line进行流式输入
        Grade g;                               // 假定能够对g进行iss >> g读取操作
        if (iss >> g) {
            cg.push_back(g);                   // 读取成绩成功后，添加g到cg中
        } else {
            iss.clear();
        }
    }
    if(ifs.eof()) std::print("Reading done!\n\n");  // 读取完毕则打印
}