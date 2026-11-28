// process 模块接口：计算最终成绩并排序。

export module cg.process;

import cg;

// 按 20% 期中、40% 期末、40% 家庭作业中值计算最终成绩
export double score(const Grade& grade);

// 计算每个学生的总成绩，并按总成绩升序稳定排序
export void computeSort(CourseGrade& courseGrade);