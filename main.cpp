// c++
#include <cmath>
#include <iostream>
// project
#include "solver.hpp"

int main(){

    Solver* solver = new Solver();
    double result = solver->solve(0,2*M_PI,0.00001);
    std::cout << result << std::endl;
    
    

    return 0;
}
