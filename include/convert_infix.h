#ifndef INCLUDE_CONVERTINFIX_H
#define INCLUDE_CONVERTINFIX_H
/**
 * @file    convert_infix.h
 * @brief   Change user input into reverse polish notaion
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <iostream>
#include <vector>

class Convert_Infix{
    public:
        Convert_Infix(){}
        std::vector<std::string> infix_to_rpn(const std::vector<std::string>& input);
        int priority(const std::string& c);
};

#endif //INCLUDE_CONVERTINFIX_H