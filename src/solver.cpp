#include "solver.hpp"
#include <cmath>

Solver::Solver(){

}

Solver::~Solver(){

}

/**
    @brief 求极小值点
    @param left 区间左端点
    @param right 区间右端点
    @param range 精度范围
    @return 极小值点
*/
double Solver::solve(double left, double right, double range){
    double target,temp,Ori_left,cost; 
    target=left;temp=cos(left);Ori_left=left;
    int cnt=0; //用于判断有无极小值点
    
    while(left <= right)//比较判别法找极低点
    {
       if(-std::sin(left)<0 &&-std::sin(left+range)>0 && left+range<=right && std::cos(left+range)<temp){
        temp=std::cos(left+range);
        target=left;
        cnt++;
        }
       
        left+=range;


    }
    if(cnt!=0) //找到极低点
    return target;
    else if(-std::sin(Ori_left+range)<=0)//找不到极地点but函数单减
        return right;
    else //找不到极低点but函数单增
        return Ori_left;
}

/** 
    @brief 计算代价函数值
    @param x 自变量
    @param cost 代价函数值
    @return 代价函数值
*/
void Solver::get_cost(const double& x, double& cost){
    
    cost=std::cos(M_PI)-std::cos(x);

    return;
    

}
