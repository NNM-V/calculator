#ifndef INCLUDE_CALC_H
#define INCLUDE_CALC_H
/**
 * @file    calc.h
 * @brief   Handles calculation
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#include <iostream>
#include <vector>
#include <stack>
#include <functional>

class Calculation{
    public:
        Calculation(){}
        std::pair<bool, double> calculation(const std::vector<std::string>& rev_polish);
};

#endif //INCLUDE_CALC_H