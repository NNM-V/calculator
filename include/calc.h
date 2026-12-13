#ifndef INCLUDE_CALC_H
#define INCLUDE_CALC_H

#include <iostream>
#include <vector>
#include <stack>
#include <functional>

class Calc{
    public:
        Calc(){}
        void ResultHandler(bool, double);
        std::pair<bool, double> Calculation(const std::vector<std::string>& rev_polish);
};

#endif //INCLUDE_CALC_H