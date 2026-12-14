#ifndef INCLUDE_CONVERTINFIX_H
#define INCLUDE_CONVERTINFIX_H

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