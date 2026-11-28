module cg.sort;

void computeSort(CourseGrade& cg)
{
    std::print("Processing all student grades... \n");
    for(auto& g: cg){
        g.total = score(g);  //假定能够进行score(g)操作
    }
    std::ranges::stable_sort(cg, [](auto& g1, auto& g2){
        return g1.total <= g2.total;
    });
    std::print("Processing done!\n\n");
}
